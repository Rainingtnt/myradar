/*
** EPITECH PROJECT, 2025
** my_radar
** File description:
** collisions
*/

#include "my_radar.h"
#include "colors.h"

sfCircleShape *create_circle(const sfVector2f *position, float radius)
{
    sfCircleShape *circle = sfCircleShape_create();

    if (!circle)
        return NULL;
    sfCircleShape_setRadius(circle, radius);
    sfCircleShape_setPosition(circle, *position);
    sfCircleShape_setFillColor(circle, my_transparent());
    sfCircleShape_setOutlineColor(circle, my_white());
    sfCircleShape_setOutlineThickness(circle, 1.0f);
    return circle;
}

int is_intersecting_circles(sfCircleShape *c1, sfCircleShape *c2)
{
    sfVector2f pos1 = sfCircleShape_getPosition(c1);
    sfVector2f pos2 = sfCircleShape_getPosition(c2);
    float r1 = sfCircleShape_getRadius(c1);
    float r2 = sfCircleShape_getRadius(c2);
    float cx = pos1.x + r1;
    float cy = pos1.y + r1;
    float dx = pos2.x + r2;
    float dy = pos2.y + r2;
    float dist_sq = (cx - dx) * (cx - dx) + (cy - dy) * (cy - dy);
    float rad_sum = r1 + r2;

    return dist_sq <= rad_sum * rad_sum;
}
