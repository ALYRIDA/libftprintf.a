/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 15:28:42 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/29 19:09:27 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	int		cnt;

	cnt = 0;
	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
		cnt++;
	}
	if (nb >= 10)
		cnt += ft_putnbr_fd(nb / 10, fd);
	cnt += ft_putchar_fd(nb % 10 + '0', fd);
	return (cnt);
}
