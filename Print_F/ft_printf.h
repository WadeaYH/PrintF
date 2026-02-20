#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

/* Main function */
int	ft_printf(const char *format, ...);

/* Format dispatcher */
int	ft_format(char specifier, va_list args);

/* Character & string */
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_strlen(const char *s);

/* Numbers */
int	ft_putnbr(int n);
int	ft_putunsigned(unsigned int n);

/* Hexadecimal */
int	ft_puthex(unsigned int n, int uppercase);

/* Pointer */
int	ft_putptr(void *ptr);

#endif
