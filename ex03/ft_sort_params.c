/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbollati <tbollati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 17:01:47 by tbollati          #+#    #+#             */
/*   Updated: 2025/08/21 16:45:07 by tbollati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
	write(1, "\n", 1);
}

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

int	main(int ac, char **av)
{
	int			i;
	int			j;
	char		*temp;

	i = 1;
	j = ac;
	while (i <= ac)
	{
		j = 1;
		while (j <= ac -1)
		{
			if (ft_strcmp(av[j], av[j - 1]) < 0)
			{
				temp = av[j];
				av[j] = av[j - 1];
				av[j -1] = temp;
			}
			j++;
		}
		i++;
	}
	i = 0;
	while (++i < ac)
		ft_putstr(av[i]);
}
