/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: li-chen <li-chen@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:20:45 by li-chen           #+#    #+#             */
/*   Updated: 2026/12/07 18:21:45 by li-chen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "libft.h"
void ft_putnbr_fd(int n, int fd)
{ 
	int answer;
	answer = 0;

	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else if (n < 0)
		{
			write(fd, "-", 1);
			n = -n;
			ft_putnbr_fd(n, fd);
		}
	else if (n > 9)
		{
			ft_putnbr_fd(n / 10, fd);
			ft_putnbr_fd(n % 10, fd);
		}
	
	else
	{
		answer = n + '0';
		write (fd, &answer, 1);
	}
}
#include <limits.h>
int main (void)
{
	ft_putnbr_fd(0, 1);
}