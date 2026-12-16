/*
** EPITECH PROJECT, 2026
** format_flags
** File description:
** structure to store informations found by the parser
*/

#ifndef FORMAT_FLAGS_H
    #define FORMAT_FLAGS_H

typedef struct {
    int is_width_true;
    int width_value;
    int is_flag_minus;
    int is_flag_plus;
    int is_flag_diesis;
    int is_flag_zero;
    int is_flag_space;
    int precision;
} format_flags_t;

typedef struct {
    int length;
    int *nb;
    unsigned int uns_nb;
    int count;
} number_format_t;

#endif
