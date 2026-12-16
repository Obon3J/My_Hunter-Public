/*
** EPITECH PROJECT, 2026
** my_hunter.h
** File description:
** my_hunter.h
*/

#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Audio.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <stddef.h>

#ifndef MY_HUNTER_H
    #define MY_HUNTER_H

    //WINDOW
    #define WINDOW_SIZE (sfVideoMode) {{1920, 1080}, 32}
    #define WINDOW_NAME "Bird Rush | stable_build.[V2.0]"
    #define WINDOW_PARAM sfClose | sfResize
    #define WINDOW_STATE sfWindowed

    //RETURN VALUES
    #define ERROR_VAL 84
    #define FLAG_VAL 318
    #define ZERO 0

    //SOUND_EFFECTS : /assets/sfx
    #define SCORE_SOUND "assets/sfx/score.mp3"
    #define GUNSHOT_SOUND "assets/sfx/gunshot.mp3"
    #define KILL_SOUND "assets/sfx/kill.mp3"

    //MUSIC : assets/musics
    #define MAIN_MUSIC "assets/musics/main_game.mp3"

    //IMAGES : /assets/images
    #define PLAIN_IMG "assets/images/plain.png"
    #define FOREST_IMG "assets/images/forest.jpg"
    #define SKY_IMG "assets/images/sky.png"
    #define WINTER_IMG "assets/images/winter.png"
    #define MENU_LEAVE "assets/images/menu.jpg"
    #define CURSOR "assets/images/cursor.png"

    //SPRITES : /assets/sprites
    #define LEAVE_BUTTON "assets/sprites/leave.png"
    #define BIRD "assets/sprites/sprite.png"
    #define GUN_IDLE "assets/sprites/gun_idle.png"
    #define GUN_FIRE "assets/sprites/gun_fire.png"
    #define TUTO_FRAME "assets/sprites/tutorial.png"

    //FONTS : /assets/fonts/

    #define PIXEL_FONT "assets/fonts/pixel.ttf"

    //SIZE & POS
    #define NORMAL_SIZE &(sfVector2f){1, 1}
    #define NORMAL_POS &(sfVector2f){0, 0}
    #define LEAVE_SIZE &(sfVector2f){700, 700}
    #define BIRD_SIZE &(sfVector2f){2, 2}
    #define BIRD_POS &(sfVector2f){-(i * 250.0f), rand() % 550}
    #define TEXT_SIZE 100
    #define TEXT_POS &(sfVector2f){20, 0}
    #define SCORE_POS &(sfVector2f){320, 0}
    #define CURSOR_HOTSPOT (sfVector2u){0, 0}
    #define BIRD_GOAL &(sfVector2f){1920.0f, 350.0f}
    #define BIRD_SPEED 500.0f
    #define POS_X_BIRD rand() % 100 * -1
    #define POS_Y_BIRD rand() % 500
    #define RECT_BASE 110
    #define RECT_MAX 330

    //CONFIG RELATED : /data/
    #define CONFIG_FILE "data/.config"
    #define CONFIG_TEXT "number_of_birds="
    #define SCORE_FILE "data/.score"
    #define TUTO_FILE "data/.tutorial"
    #define TUTO_TEXT "is_tutorial_completed="

    //MESSAGES
    #define EXIT_MESSAGE "Exiting Game...\n"

typedef struct
{
    int index;
    sfSprite *bg_forest;
    sfSprite *bg_sky;
    sfSprite *bg_plain;
    sfSprite *bg_winter;
}bg_t;

typedef struct
{
    sfClock *clock;
    float delta_time;
    float anim_time;
    float tuto_time;
}game_clock_t;


typedef struct
{
    sfMusic *gun_shot;
    sfMusic *kill;
    sfMusic *score;
    int is_fire;
    sfClock *fireclock;
} music_t;

typedef struct
{
    sfSprite *leave;
    sfSprite *menu;
    int is_menu_open;
}menu_t;


typedef struct
{
    sfSprite *gun_idle;
    sfSprite *gun_fire;
    sfSprite **bird;
    sfText *Text;
    sfFont *font;
    sfText *Tscore;
    sfCursor *cursor;
    sfIntRect rect;
    int nb_birds;
    int score;
    music_t music;
    bg_t bg;
    game_clock_t game_clock;
    menu_t menu;
} sprites_t;

typedef struct
{
    sfSprite *info;
    sfRenderWindow *window;
    sprites_t *sprites;
} tuto_sprites_t;

void move_rect_loop(sfIntRect *rect);
void update_rec(sfIntRect *rect);
void close_window(sfRenderWindow *window);
void manage_mouse_click(sfSprite *sprite, sfMouseButtonEvent *event,
    sfRenderWindow *window, sprites_t *sprites);
void anaylyse_events(sfRenderWindow *window, sfEvent *event,
    sprites_t *sprites);
sfSprite *create_sprite(char *filepath, sfVector2f *size,
    sfVector2f *position);
sfText *create_text(sprites_t *sprites, char *content, int size,
    sfVector2f *position);
void anim_bird(sfSprite *sprite, sfVector2f *goal, float speed, float mutli);
sfCursor *create_cursor(char *path);
int get_config_info(char *path, char *key);
int play_tutorial_checker(sfRenderWindow *window, tuto_sprites_t *tuto,
    sfEvent *event);
void set_sprite_model(tuto_sprites_t *tuto, sfRenderWindow *window);
void set_music(void);
void init_elements(sprites_t *sprites, char *str_score,
    sfRenderWindow *window, tuto_sprites_t *tuto);
void time_update(sfRenderWindow *window, sfEvent *event, sprites_t *sprites);
int write_new_value(char *path, char *new_value);
void check_argv(int argc, char **argv, sfRenderWindow *window);
void destroy_manager(sfRenderWindow *window, sprites_t *sprites,
    tuto_sprites_t *tuto);

#endif
