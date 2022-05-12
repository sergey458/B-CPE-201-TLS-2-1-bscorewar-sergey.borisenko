/*
** EPITECH PROJECT, 2022
** MY MAIN
** File description:
** MY MAIN
*/
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>

struct data {
    int nbr;
    char chr;
    char str[40];
};

FILE *create_file(const char *filename)
{
    FILE *fichier = NULL;

    fichier = fopen(filename, "w");
    return fichier;
}

int get_file_fd(const char *filename)
{
    int fd = 0;

    fd = open(filename, O_WRONLY);
    return fd;
}

void write_in_file(int fd, FILE *fichier)
{
    struct data a = {.nbr = 192837, .chr = 'k', .str = "Corewar is swag!!"};

    if (fichier != NULL) {
        write(fd, &a.nbr, 4);
        //write(fd, &a.chr, 1);
        //write(fd, a.str, strlen(a.str));
    }
}

void close_file(FILE *fichier, int fd)
{
    close(fd);
}

int main(void)
{
    const char *filename = "./one-structure.yolo";
    
    //const char *str = "12345678";
    
    FILE *fichier = create_file(filename);
    int fd = get_file_fd(filename);

    write_in_file(fd, fichier);
    close_file(fichier, fd);
    return 0;
}
