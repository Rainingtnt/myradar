/*
** EPITECH PROJECT, 2025
** my_radar
** File description:
** header
*/

#ifndef MY_RADAR_H
    #define MY_RADAR_H
    #include <SFML/Graphics.h>

sfCircleShape *create_circle(const sfVector2f *position, float radius);
int is_intersecting_circles(sfCircleShape *c1, sfCircleShape *c2);

#endif /* MY_RADAR_H */
