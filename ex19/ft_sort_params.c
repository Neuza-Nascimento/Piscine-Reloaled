/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nedo-nas <nedo-nas@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 16:35:22 by nedo-nas          #+#    #+#             */
/*   Updated: 2026/04/14 18:56:23 by nedo-nas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		ft_putchar(str[i++]);
	ft_putchar('\n');
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] && s2[i])
		i ++;
	return (s1[i] - s2[i]);
}

void	ordena(int ac, char **av)
{
	int		i;
	int		j;
	char	*temp;

	i = 0;
	while (i < ac - 1)
	{
		j = 0;
		while (j < ac - i - 1)
		{
			if (ft_strcmp(av[j], av[j + 1]) > 0)
			{
				temp = av[j];
				av[j] = av[j + 1];
				av[j + 1] = temp;
			}
			j ++;
		}
		i ++;
	}
}

int	main(int ac, char **av)
{
	int	i;

	if (ac > 1)
	{
		ordena(ac, av);
		i = 1;
		while (av[i])
			ft_putstr(av[i++]);
	}
	return (0);
}
