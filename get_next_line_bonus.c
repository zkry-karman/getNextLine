/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 15:13:32 by zkarman           #+#    #+#             */
/*   Updated: 2026/01/05 14:54:47 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	ft_setup_nextcall(t_list **list, t_list *lastnode)
{
	t_list	*freshnode;
	char	*buff;
	int		i;
	int		k;

	buff = malloc(BUFFER_SIZE + 1);
	freshnode = malloc(sizeof(t_list));
	if (!buff || !freshnode)
	{
		free(buff);
		free(freshnode);
		return (0);
	}
	i = 0;
	k = 0;
	while (lastnode->strbuff[i] && lastnode->strbuff[i] != '\n')
		i++;
	while (lastnode->strbuff[i] && lastnode->strbuff[i++])
		buff[k++] = lastnode->strbuff[i];
	buff[k] = '\0';
	freshnode->strbuff = buff;
	freshnode->next = NULL;
	ft_freenodes(list, freshnode, buff);
	return (1);
}

char	*ft_fetchline(t_list *list)
{
	char	*nextline;
	int		strlen;

	strlen = ft_totallen(list);
	nextline = malloc(strlen + 1);
	if (!nextline)
		return (NULL);
	ft_copyline(list, nextline);
	return (nextline);
}

void	ft_makenode(t_list **list, char *buff)
{
	t_list	*newnode;
	t_list	*lastnode;

	if (!list || !buff)
		return ;
	lastnode = ft_lstlast(*list);
	newnode = malloc(sizeof(t_list));
	if (!newnode)
	{
		free(buff);
		return ;
	}
	if (!lastnode)
		*list = newnode;
	else
	lastnode->next = newnode;
	newnode->strbuff = buff;
	newnode->next = NULL;
}

void	ft_makelist(t_list **list, int fd)
{
	int		char_read;
	char	*buff;

	while (!ft_foundnewline(*list))
	{
		buff = malloc(BUFFER_SIZE + 1);
		if (!buff)
			return ;
		char_read = read(fd, buff, BUFFER_SIZE);
		if (char_read < 0)
		{
			free(buff);
			ft_freenodes(list, NULL, NULL);
			return ;
		}
		if (char_read == 0)
		{
			free(buff);
			break ;
		}
		buff[char_read] = '\0';
		ft_makenode(list, buff);
	}
}

char	*get_next_line(int fd)
{
	char			*nextline;
	static t_list	*list[1026];
	t_list			*temp;

	if (fd < 0 || fd > 1026 || BUFFER_SIZE < 0 || read(fd, &nextline, 0) < 0)
	{
		while (list[fd])
		{
			temp = list[fd]->next;
			free(list[fd]->strbuff);
			free(list[fd]);
			list[fd] = temp;
		}
		list[fd] = NULL;
		return (NULL);
	}
	ft_makelist(&list[fd], fd);
	if (!list[fd])
		return (NULL);
	nextline = ft_fetchline(list[fd]);
	ft_setup_nextcall(&list[fd], ft_lstlast(list[fd]));
	return (nextline);
}
