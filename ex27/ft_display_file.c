/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 10:16:31 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/15 13:55:06 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	read_file(char *av)
{
	int		op;
	int		nome;
	char	buffer[64];

	op = open(av, O_RDONLY);
	if (op == -1)
	{
		write(2, "Cannot read file.\n", 18);
		return ;
	}
	nome = read(op, buffer, 64);
	while (nome > 0)
	{
		write(1, buffer, nome);
		nome = read(op, buffer, 64);
	}
	if (nome == -1)
		write(1, "Cannot read file.\n", 18);
	close(op);
}

int	main(int ac, char **av)
{
	if (ac == 1)
		write(2, "File name missing.\n", 19);
	else if (ac > 2)
		write(2, "Too many arguments.\n", 20);
	else
		read_file(av[1]);
	return (0);
}
