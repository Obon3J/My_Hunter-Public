/*
** EPITECH PROJECT, 2026
** my_printf.h
** File description:
** Prototypes for my_printf and its helper functions
*/

#ifndef PRINTF_H_
    #define PRINTF_H_

    #include <stdarg.h>
    #include <stdint.h>
    #include "format_flags.h"

int my_printf(const char *format, ...);
int is_integer(char specifier);
void print_integer(char specifier, int nb, unsigned int uns_nb,
    number_format_t *number);
void print_symbol(int *nb, format_flags_t *flags);
void print_sign_and_width(char specifier, number_format_t *number,
    format_flags_t *flags);
void handle_alignment(char specifier, number_format_t *number,
    format_flags_t *flags);
void integer_dispatch(char specifier, va_list ap, format_flags_t *flags,
    number_format_t *number);
int my_print_n(va_list list, int count);
int flag_manage(const char *format, int i, format_flags_t *flags);
int check_precision(const char *format, int i, format_flags_t *flags);
int width(const char *format, int i, format_flags_t *flags);
void print_width(int width, int length, format_flags_t *flags);
int int_lenght(int nb);
int unsigned_int_lenght(unsigned int nb);
int octal(int decimal);
int hexa_conv_min(uintptr_t n);
int hexa_conv_maj(uintptr_t n);
void print_float(double nb, char letter);
void print_scientific(double nb, char letter);
void flag_creator(char fla, va_list ap, format_flags_t *flags,
    number_format_t *number);

#endif
