/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/10 21:33:36 by disingh           #+#    #+#             */
/*   Updated: 2026/01/19 03:39:22 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	refresh_reassign(t_list **parse)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while ((*parse)->val[i] != '\0')
	{
		if ((*parse)->val[i] == '\n')
		{
			i++;
			while ((*parse)->val[i] != '\0')
			{
				(*parse)->val[j] = (*parse)->val[i];
				j++;
				i++;
			}
			while ((*parse)->val[j] != '\0')
				(*parse)->val[j++] = '\0';
			return ;
		}
		i++;
	}
}

void	free_to_last(t_list **parse)
{
	t_list	*temp;

	while ((*parse)->next)
	{
		temp = (*parse)->next;
		free ((*parse)->val);
		free (*parse);
		*parse = temp;
	}
}

void	refresh_line(t_list **parse, int read_size)
{
	if (!*parse)
		return ;
	free_to_last(parse);
	if (!find_newline(*parse) && read_size <= 0)
	{
		free ((*parse)->val);
		free (*parse);
		*parse = NULL;
		return ;
	}
	refresh_reassign(parse);
	if (*parse && (*parse)->val[0] == '\0')
	{
		free ((*parse)->val);
		free (*parse);
		*parse = NULL;
		return ;
	}
}

int	get_next_line2(t_list **parse, int fd, char *buff, int b_size)
{
	int	read_size;

	read_size = 0;
	if (find_newline(*parse) != 1)
	{
		read_size = read(fd, buff, b_size);
		while (read_size > 0)
		{
			buff[read_size] = '\0';
			insert_end(parse, buff, read_size);
			if (find_newline(*parse) == 1)
				break ;
			read_size = read(fd, buff, b_size);
		}
	}
	return (read_size);
}

char	*get_next_line(int fd)
{
	static t_list	*parse;
	char			*line;
	char			*buff;
	int				b_size;
	int				read_size;

	b_size = BUFFER_SIZE;
	if (fd < 0 || b_size < 0)
		return (NULL);
	buff = malloc(b_size + 1);
	if (!buff)
		return (NULL);
	read_size = get_next_line2(&parse, fd, buff, b_size);
	line = malloc(count_chars(parse) + 1);
	if (!line)
	{
		free (buff);
		return (NULL);
	}
	assign_line(parse, &line);
	refresh_line(&parse, read_size);
	free (buff);
	if (!line)
		return (NULL);
	return (line);
}
/*
int	main(void)
{
	int		fd;
	char	*c;
	int		i;
	int		b_size;

	b_size = BUFFER_SIZE;
	fd = open("big_line_with_nl", O_RDONLY);	
	i = 1;
	printf("\nFOR BUFFER SIZE: %d\n", b_size);
	c = get_next_line(fd);
	while (i < 5)
	{
			printf("\nCall no. %d:\n%s\n", i, c);
			free (c);
			i++;
			c = get_next_line(fd);
	}
	return (0);
}
*/
