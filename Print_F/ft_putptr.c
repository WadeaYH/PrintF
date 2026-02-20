#include "ft_printf.h"

static int  ft_puthex_ulong(unsigned long n)
{
    int     count;
    char    *digits;

    digits = "0123456789abcdef";
    count = 0;
    if (n >= 16)
        count += ft_puthex_ulong(n / 16);
    count += ft_putchar(digits[n % 16]);
    return (count);
}

int ft_putptr(void *ptr)
{
    int             count;
    unsigned long   addr;

    if (!ptr)
        return (ft_putstr("(nil)"));
    count = 0;
    count += ft_putstr("0x");
    addr = (unsigned long)ptr;
    count += ft_puthex_ulong(addr);
    return (count);
}