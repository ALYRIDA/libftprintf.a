/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 15:21:29 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/30 12:31:22 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
# include <limits.h>

int			ft_printf(const char *str, ...);
int			ft_pointer(void *p, int fd);
int			test3(char *str, va_list args);
int			test2(char *str, va_list args);
int			ft_hex_len(unsigned int n);
int			ft_inthex_lower(unsigned int x);
int			test(char *str, va_list args);
int			numlen(int n);
int			ft_inthex_large(unsigned int x);

int			ft_puthex_ptr(unsigned long n, int fd);
int			ft_putunsigned_fd(unsigned int n, int fd);
void		ft_puthex_lower(unsigned int n);
void		ft_puthex_large(unsigned int n);
size_t		ft_strlen(const char *s);

int			ft_putchar_fd(char c, int fd);
int			ft_putstr_fd(char *s, int fd);
void		ft_putendl_fd(char *s, int fd);
int			ft_putnbr_fd(int n, int fd);

#endif
