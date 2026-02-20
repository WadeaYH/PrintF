#include "ft_printf.h"

int ft_putunsigned(unsigned int n)
{
    int count;

    count = 0;
    if (n >= 10)
        count += ft_putunsigned(n / 10);
    count += ft_putchar((char)('0' + (n % 10)));
    return (count);
}
