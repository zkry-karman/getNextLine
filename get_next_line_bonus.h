/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zkarman <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/03 15:11:03 by zkarman           #+#    #+#             */
/*   Updated: 2026/01/03 15:51:20 by zkarman          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

typedef struct s_list
{
	char			*strbuff;
	struct s_list	*next;
}		t_list;
char	*get_next_line(int fd);
int		ft_setup_nextcall(t_list **list, t_list *lastnode);
char	*ft_fetchline(t_list *list);
void	ft_makenode(t_list **list, char *buff);
void	ft_makelist(t_list **list, int fd);
void	ft_copyline(t_list *list, char *str);
int		ft_totallen(t_list *list);
t_list	*ft_lstlast(t_list *lst);
void	ft_freenodes(t_list **list, t_list *freshnode, char *buff);
int		ft_foundnewline(t_list *list);

#endif
