/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 22:11:07 by disingh           #+#    #+#             */
/*   Updated: 2026/01/19 03:39:47 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdio.h>
# include <fcntl.h>
# include <stdlib.h>

typedef struct s_list
{
	char			*val;
	struct s_list	*next;
}	t_list;

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

int		find_newline(t_list *parse);
void	ft_strcpy(char *dest, char *src);
void	free_to_last(t_list **parse);
void	insert_end(t_list **parse, char *buff, int read_size);
void	assign_line(t_list *parse, char **line);
int		count_chars(t_list *parse);
void	refresh_reassign(t_list **parse);
void	refresh_line(t_list **parse, int read_size);
int		get_next_line2(t_list **parse, int fd, char *buff, int b_size);
char	*get_next_line(int fd);

#endif
