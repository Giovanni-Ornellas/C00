/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ganselmo <ganselmo@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 16:26:36 by ganselmo          #+#    #+#             */
/*   Updated: 2026/02/18 22:00:11 by ganselmo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);
void	ft_second_sequence(char d1, char d2, char d3, char d4);

void	ft_print_comb2(void)
{
	char	d1;
	char	d2;

	d1 = '0';
	d2 = '0';
	while (d1 <= '9')
	{
		d2 = '0';
		while (d2 <= '9')
		{
			if (d2 == '9')
			{
				ft_second_sequence(d1, d2, d1 + 1, '0');
			}
			else
			{
				ft_second_sequence(d1, d2, d1, d2 + 1);
			}
			d2 += 1;
		}
		d1 += 1;
	}
}

void	ft_second_sequence(char d1, char d2, char d3, char d4)
{
	while (d3 <= '9')
	{
		while (d4 <= '9')
		{
			ft_putchar(d1);
			ft_putchar(d2);
			write(1, " ", 1);
			ft_putchar(d3);
			ft_putchar(d4);
			if (d1 != '9' || d2 != '8')
				write(1, ", ", 2);
			d4 += 1;
		}
		d4 = '0';
		d3 += 1;
	}
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}
