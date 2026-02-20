#include "ft_printf.h"

int ft_putstr(char *s)
{
    int count;
    int i;

    if (!s)
        return (ft_putstr("(null)"));

    count = 0;
    i = 0;
    while (s[i])
    {
        count += ft_putchar(s[i]);
        i++;
    }
    return (count);
}
