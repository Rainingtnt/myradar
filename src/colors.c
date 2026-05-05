/*
** EPITECH PROJECT, 2025
** my_radar
** File description:
** colors functions
*/

#include "colors.h"

sfColor my_black(void)
{
    return sfColor_fromRGBA(0, 0, 0, 255);
}

sfColor my_white(void)
{
    return sfColor_fromRGBA(255, 255, 255, 255);
}

sfColor my_transparent(void)
{
    return sfColor_fromRGBA(0, 0, 0, 0);
}
