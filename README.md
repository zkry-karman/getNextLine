# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    README.md                                          :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zkarman <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/03 13:43:38 by zkarman           #+#    #+#              #
#    Updated: 2026/01/08 12:49:38 by zkarman          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

*This project has been created as part of the 42 curriculum by <zkarman>.*

**Description**

This project aims to read from a file descriptor, extracting individual lines. A line being defined by a '\n' or simply the press of the enter key on the keyboard.

In my project, this is achieved by scanning a given file descriptor char by char, and putting these read chars into groups of BUFFER_SIZE. Once a group of chars is created, it gets added to the end of a linked list, and the list is scanned to see if there are any existing '\n' chars that have been found. This process is repeated until a group of characters is created containing a '\n'. This last group, is then linked to the end of the list, similarily to all the other groups. 

Then the characters of all these groups are copied one by one into their own array leading up to the found '\n' ('\n' being included into the newly created array). Once the new line has been returned, all the groups that had been previously created are then freed. The last node however, requires a bit of extra attention. The chars existing after the found '\n' (if any), are then put into their own group, so that no memory is lost, during the next call of the GNL function. If there are no chars existing after the '\n', the node is completely freed, and nothing more needs to be done. 

The new line is extracted, and due to our linked list being a static variable, all of this information is stored for the next time the function is called. 

**Bonus Section**

The bonus files of this project, contain almost meer copies of the GNL files, with the only difference being that the static t_list is now an array. Each file descriptor has its own place within the array, so that when we are creating and modifying lists that have to do with whatever file descriptor, we are only dealing with that one file descriptor. Allocating each file descriptor to an array within the static t_list, this allows for us to return to different file descriptors at different moments, and the the static variable will be able to know which file descriptor we are dealing with. 

**Instructions**

This repository contains 7 files upon cloning it:

1.	get_next_line.c
		This file contains the GNL function.
2.	get_next_line_utils.c
		This file contains all additional functions necessary to complete this project.
3.	get_next_line.h
		This file is the header file containing definitions and included libraries needed for this project.
4.	README.md
		This file contains an overview of the project and instructions for compilation.
5.	3 additional files of which contain the bonus section of the project.

Before compiling this project, a main file must be created in which you open a given file descriptor which will be passed to the GNL function to be read. Along with the creation of a main, a file must be made (i.e. test.txt) from which we will read from.

Once these two components are added to the project, you can proceed with compilation. Along with the flags -Wall -Wextra -Werror, you can compile the -.c files in the project. 

		cc get_next_line.c get_next_line_utils.c main.c -Wall -Wextra -Werror

The header file by default defines BUFFER_SIZE if it is not defined during compilation. By default, the BUFFER_SIZE is 10. But this can be changed during compilation.

		cc get_next_line.c get_next_line_utils.c main.c -Wall -Wextra -Werror -D BUFFER_SIZE=42

**Resources**

Various sources were used during the development of this project. These sources are a mix of videos, tutorials, various websites, and textbooks.

https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line

https://man7.org/linux/man-pages/man2/read.2.html

get_next_line explained : develop a function that reads a file line by line
	A youtube video posted by user Oceano.

**AI Usage**

The usage of AI during this project was done mostly at the start of the project. Mostly for clarifying certain defintions as well as the overall purpose of the project. For example, I had a basic understanding of a static function and what it does, but why its useful was less clear for me. AI was asked to give me more real life examples (in a video game aspect as this is the field of code that interests me the most) of static variables being used. 

AI was also used in the beginning to help get the ball rolling per-to-say. Once I had a clear understanding of the goal of the project, AI was used to help me give a more or less skeleton of the steps necessary to take in order to complete the project.

AI was never used to write functions, but rather used as a checkpoint to make sure I was on the right track.

**Justification of the algorithm**

Upon starting to study for this project, and learn more about how it works, and what exactly GNL accomplishes, Logically, I knew I wanted to use some form of linked lists complete the project. Especially because this project reminded me a lot of the bonus section that was seeing during the LIBFT project. So I wanted to reuse this logic for that reason, as well as an opportunity for me to practice again using linked lists as well as structures, knowing that structs are something I anticipate using a lot in future projects.
