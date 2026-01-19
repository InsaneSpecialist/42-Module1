/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: disingh <disingh@student.42prague.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 21:47:02 by disingh           #+#    #+#             */
/*   Updated: 2026/01/19 01:12:42 by disingh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	find_newline(t_list *parse)
{
	int	i;

	if (!parse)
		return (0);
	i = 0;
	while (parse->next)
		parse = parse->next;
	while (parse->val[i] != '\0')
	{
		if (parse->val[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

void	ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

void	insert_end(t_list **parse, char *buff, int read_size)
{
	t_list	*new_node;
	t_list	*curr_node;

	new_node = malloc(sizeof(t_list));
	new_node->val = malloc(read_size + 1);
	ft_strcpy(new_node->val, buff);
	new_node->next = NULL;
	if (!*parse)
	{
		*parse = new_node;
		return ;
	}
	curr_node = *parse;
	while (curr_node->next != NULL)
		curr_node = curr_node->next;
	curr_node->next = new_node;
}

void	assign_line(t_list *parse, char **line)
{
	int	i;
	int	j;

	i = 0;
	if (parse == NULL)
	{
		free (*line);
		*line = NULL;
		return ;
	}
	(*line)[count_chars(parse)] = '\0';
	while (parse)
	{
		j = 0;
		while (parse->val[j] != '\0')
		{
			(*line)[i] = parse->val[j];
			if (parse->val[j] == '\n')
				return ;
			i++;
			j++;
		}
		parse = parse->next;
	}
}

int	count_chars(t_list *parse)
{
	int	i;
	int	j;

	i = 0;
	while (parse)
	{
		j = 0;
		while (parse->val[j] != '\0')
		{
			i++;
			if (parse->val[j] == '\n')
				return (i);
			j++;
		}
		parse = parse->next;
	}
	return (i);
}
