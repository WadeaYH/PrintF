#include "ft_printf.h"

int ft_puthex(unsigned int n, int uppercase)
{
    int         count;
    char        *digits;

    count = 0;
    if (uppercase)
        digits = "0123456789ABCDEF";
    else
        digits = "0123456789abcdef";
    if (n >= 16)
        count += ft_puthex(n / 16, uppercase);
    count += ft_putchar(digits[n % 16]);
    return (count);
}
