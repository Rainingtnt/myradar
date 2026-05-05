/*
** EPITECH PROJECT, 2025
** my_radar
** File description:
** main
*/

#include "my_radar.h"
#include "colors.h"

static void handle_events(sfRenderWindow *window)
{
    sfEvent event;

    while (sfRenderWindow_pollEvent(window, &event)) {
        if (event.type == sfEvtClosed)
            sfRenderWindow_close(window);
    }
}

static void draw_circles(sfRenderWindow *window,
    sfCircleShape *c1, sfCircleShape *c2)
{
    if (is_intersecting_circles(c1, c2)) {
        sfCircleShape_setFillColor(c1, my_white());
        sfCircleShape_setFillColor(c2, my_white());
    } else {
        sfCircleShape_setFillColor(c1, my_transparent());
        sfCircleShape_setFillColor(c2, my_transparent());
    }
    sfRenderWindow_clear(window, my_black());
    sfRenderWindow_drawCircleShape(window, c1, NULL);
    sfRenderWindow_drawCircleShape(window, c2, NULL);
    sfRenderWindow_display(window);
}

int main(void)
{
    sfVideoMode mode = (sfVideoMode){800, 600, 32};
    sfRenderWindow *window = sfRenderWindow_create(mode, "My Radar",
        sfResize | sfClose, NULL);
    sfCircleShape *c1 = create_circle(&(sfVector2f){200, 200}, 50.0f);
    sfCircleShape *c2 = create_circle(&(sfVector2f){400, 200}, 50.0f);

    while (sfRenderWindow_isOpen(window)) {
        handle_events(window);
        draw_circles(window, c1, c2);
    }
    sfCircleShape_destroy(c1);
    sfCircleShape_destroy(c2);
    sfRenderWindow_destroy(window);
    return 0;
}
