/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_inthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 16:27:24 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/29 18:39:53 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_lower(unsigned int n)
{
	char	hex_digit;

	if (n >= 16)
		ft_puthex_lower(n / 16);
	hex_digit = "0123456789abcdef"[n % 16];
	ft_putchar_fd(hex_digit, 1);
}

void	ft_puthex_large(unsigned int n)
{
	char	hex_digit;

	if (n >= 16)
		ft_puthex_large(n / 16);
	hex_digit = "0123456789ABCDEF"[n % 16];
	ft_putchar_fd(hex_digit, 1);
}

int	ft_hex_len(unsigned int n)
{
	int	len;

	len = 1;
	while (n >= 16)
	{
		n /= 16;
		len++;
	}
	return (len);
}

int	ft_inthex_lower(unsigned int x)
{
	int				count;

	count = 0;
	ft_puthex_lower(x);
	count += ft_hex_len(x);
	return (count);
}

int	ft_inthex_large(unsigned int x)
{
	int				count;

	count = 0;
	ft_puthex_large(x);
	count += ft_hex_len(x);
	return (count);
}
