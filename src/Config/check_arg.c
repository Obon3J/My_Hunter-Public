/*
** EPITECH PROJECT, 2026
** chek_arg.c
** File description:
** check all flags that coudl be given as arg
*/

#include "../../lib/my/my.h"
#include "../../lib/my/printf.h"
#include <CSFML/Graphics.h>
#include "../../include/my_hunter.h"

static void credits_and_copyright(void)
{
    my_printf("                 CREDITS\n\n");
    my_printf("Game Developer  : Jules Zidi [Obon3J]\n");
    my_printf("UI/UX           : Jules Zidi [Obon3J]\n");
    my_printf("Project Owner   : Jules Zidi [Obon3J]\n");
    my_printf("Project Client  : Epitech [Tek1 Paris]\n");
    my_printf("Subject Owner   : Epitech [Tek1 Paris]\n\n");
    my_printf("               COPYRIGHT ©\n\n");
    my_printf("%s%s", "The project is mine ofc, but you can download it\n",
        "free of charge with no issue. Just download the\n");
    my_printf("GitHub .zip file!\n\n");
    my_printf("Thanks for Playing!\n");
}

static void command_and_version(void)
{
    my_printf("                 USEFUL COMMANDS\n\n");
    my_printf("-- > ./my_hunter | Toggle the main game.\n");
    my_printf("-- > ./my_hunter -h/--help | Toggle the helper.\n");
    my_printf("-- > ./my_hunter -i/--info | Toggle the full details.\n");
    my_printf("-- > ./my_hunter -v/--version | Check the version number.\n");
    my_printf("-- > ./my_hunter -r/--reset | Reset the FULL GAME to 0 !\n\n");
    my_printf("               CURRENT VERSION LOG\n\n");
    my_printf("V2.0 - The Valgrind Update\n");
    my_printf("[--> Removed all elements from the game after exiting.\n");
    my_printf("[--> Removed Magic Values.\n");
    my_printf("[--> Fixed some memory leaks.\n");
    my_printf("[--> Modified the window name.\n");
    my_printf("[--> Removed unnecessary elements.\n");
    my_printf("[--> Removed one struct from the game.\n");
    my_printf("[--> FINAL VERSION | NO MORE UPDATE AFTER THIS ONE\n\n");
    credits_and_copyright();
}

static int check_info_flag(char **argv)
{
    if (my_strcmp(argv[1], "-i") == 0 ||
        my_strcmp(argv[1], "--info") == 0) {
        my_printf("%s", "------------------ BIRD RUSH ------------------\n");
        my_printf("%s", "--------- A game by Jules X Epitech -----------\n\n");
        my_printf("%s", "                 WHAT'S BIRD RUSH ?\n\n");
        my_printf("%s%s", "Bird Rush is a 2D fixed camera shooter game.\n",
            "Inspired by the well-known Duck Duck Hunt game !\n\n");
        my_printf("%s%s%s", "The goal is pretty easy, kill as many\n",
            "birds as humanly possible !\nAnd that's all... Didn't have the\n",
            "budget to do more :(\n\n");
        my_printf("%s", "                  HOW TO PLAY\n\n");
        my_printf("%s", "-- > Left Click : Fire a gunshot.\n");
        my_printf("%s", "-- > ESC: Access the menu.\n");
        my_printf("%s", "-- > T : Change the background.\n\n");
        command_and_version();
        return FLAG_VAL;
    }
    return 0;
}

static int check_help_flag(char **argv)
{
    if (my_strcmp(argv[1], "-h") == 0 || my_strcmp(argv[1], "--help") == 0){
        my_printf("%s", "How to play Bird Rush ?\n");
        my_printf("%s", "You can play the game by doing ./my_hunter\n");
        my_printf("%s", "All the game related data are located in the ");
        my_printf("%s", "/data/ folder.\n");
        my_printf("%s", "You can tweak somes variables. Check them out!\n");
        my_printf("%s", "\nWant more info ?\n");
        my_printf("%s", "Use the ./my_hunter -i command ! :}\n");
        return FLAG_VAL;
    }
    return 0;
}

static void show_older_versions(void)
{
    my_printf("V1.05 - The Great Flag Update\n");
    my_printf("[--> Added the -h/--help option.\n");
    my_printf("[--> Added the -i/--info option.\n");
    my_printf("[--> Added the -v/--version option.\n");
    my_printf("[--> Added the -r/--reset option.\n\n");
    my_printf("V1.04 - The Tutorial Update\n");
    my_printf("[--> Added the 'How to play' screen on first play.\n\n");
    my_printf("V1.03 - The Coding Style Update\n");
    my_printf("[--> Cut the role of the main into many functions.\n\n");
    my_printf("V1.02 - The Musical Update\n");
    my_printf("[--> Added 2 new musics to the game (1/2 active).\n\n");
    my_printf("V1.01 - The Demultiplication Update\n");
    my_printf("%s%s", "[--> Added the ability to change how many birds ",
        "are shown in the game.\n\n");
    my_printf("V1.00 - Bird Rush\n");
    my_printf("[--> Added Background.\n");
    my_printf("[--> Added Moving Birds.\n");
    my_printf("[--> Added the ability to shoot birds.\n");
    my_printf("[--> Added the score system.\n\n");
    my_printf("--- End Of Version History ---\n");
}

static int check_version_flag(char **argv)
{
    if (my_strcmp(argv[1], "-v") == 0 ||
        my_strcmp(argv[1], "--version") == 0) {
        my_printf("V2.0 - The Valgrind Update\n");
        my_printf("[--> Removed all elements from the game after exiting.\n");
        my_printf("[--> Removed Magic Values.\n");
        my_printf("[--> Fixed some memory leaks.\n");
        my_printf("[--> Modified the window name.\n");
        my_printf("[--> Removed unnecessary elements.\n");
        my_printf("[--> Removed one struct from the game.\n");
        my_printf("[--> FINAL VERSION | NO MORE UPDATE AFTER THIS ONE\n\n");
        show_older_versions();
        return FLAG_VAL;
    }
    return 0;
}

int check_reset_flag(char **argv)
{
    if (my_strcmp(argv[1], "-r") == 0 || my_strcmp(argv[1], "--reset") == 0){
        my_printf("Resetting Game... Starting... (0/3)\n\n");
        write_new_value("data/.tutorial", "is_tutorial_completed=0");
        my_printf("Resetting .tutorial file... (1/3)\n\n");
        write_new_value("data/.config", "number_of_birds=5");
        my_printf("Resetting .config file... (2/3)\n\n");
        write_new_value("data/.score", "0");
        my_printf("Resetting .score file... (3/3)\n\n");
        my_printf("Verification in progress...\n\n");
        my_printf("The game has been successfully reset !\n");
        return FLAG_VAL;
    }
    return 0;
}

void check_argv(int argc, char **argv, sfRenderWindow *window)
{
    if (argc < 2)
        return;
    if (check_help_flag(argv) == FLAG_VAL)
        sfRenderWindow_close(window);
    if (check_info_flag(argv) == FLAG_VAL)
        sfRenderWindow_close(window);
    if (check_version_flag(argv) == FLAG_VAL)
        sfRenderWindow_close(window);
    if (check_reset_flag(argv) == FLAG_VAL)
        sfRenderWindow_close(window);
    return;
}
