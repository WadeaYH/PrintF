#include "ft_printf.h"

int ft_strlen(const char *s)
{
    int len;

    if (!s)
        return (0);

    len = 0;
    while (s[len] != '\0')
        len++;
    return (len);
}
