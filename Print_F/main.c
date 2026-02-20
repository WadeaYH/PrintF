#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"   // change if your header name is different

int main(void)
{
    int ret1;
    int ret2;
    int x = 42;
    char *str = "Hello";

    printf("===== POINTER TESTS =====\n");

    ret1 = printf("printf   : %p\n", NULL);
    ret2 = ft_printf("ft_printf: %p\n", NULL);
    printf("return values → printf=%d | ft_printf=%d\n\n", ret1, ret2);

    ret1 = printf("printf   : %p\n", &x);
    ret2 = ft_printf("ft_printf: %p\n", &x);
    printf("return values → printf=%d | ft_printf=%d\n\n", ret1, ret2);

    printf("===== BASIC TESTS =====\n");

    ret1 = printf("printf   : %s %d %x %X %%\n", str, 42, 42, 42);
    ret2 = ft_printf("ft_printf: %s %d %x %X %%\n", str, 42, 42, 42);
    printf("return values → printf=%d | ft_printf=%d\n\n", ret1, ret2);

    printf("===== EDGE CASES =====\n");

    ret1 = printf("printf   : %d %i\n", INT_MIN, INT_MAX);
    ret2 = ft_printf("ft_printf: %d %i\n", INT_MIN, INT_MAX);
    printf("return values → printf=%d | ft_printf=%d\n\n", ret1, ret2);

    ret1 = printf("printf   : %p %p\n", 0, 0);
    ret2 = ft_printf("ft_printf: %p %p\n", 0, 0);
    printf("return values → printf=%d | ft_printf=%d\n\n", ret1, ret2);

    return (0);
}