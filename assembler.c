/*
** EPITECH PROJECT, 2022
** ASSEMBLER
** File description:
** ASSEMBLER
*/
#include <sys/types.h>
#include <unistd.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "my.h"

struct data {
    int nbr;
    char chr;
    char str[40];
};

char *file_to_str(char *path)
{
    FILE *fichier = NULL;
    int fd = 0;
    int size = 0;
    char *content = NULL;

    fd = open(path, O_RDONLY);
    size = lseek(fd, 0, SEEK_END);
    content = malloc(sizeof(char) * (size + 1));
    fichier = fopen(path, "r");
    fread(content, size, 1, fichier);
    content[size] = '\0';
    close(fd);
    fclose(fichier);
    return content;
}

int calculate_row(char *content)
{
    int row = 0;

    for (int i = 0; content[i] != '\0'; i++)
        if (content[i] == '\n')
            row++;
    return row;
}

char **str_to_double_tab(char *path)
{
    char *content = NULL;
    char **double_tab = NULL;
    int row = 0;
    int k = 0;
    int j = 0;

    content = file_to_str(path);
    row = calculate_row(content);
    double_tab = malloc(sizeof(char *) * (row + 1));
    for (int i = 0; i < row; i++) {
        double_tab[i] = malloc(sizeof(char) * (100));
        for (j = 0; content[k] != '\n' && content[k] != '\0'; j++)
            double_tab[i][j] = content[k++];
        k++;
        double_tab[i][j] = '\0';
    }
    double_tab[row] = NULL;
    free(content);
    return double_tab;
}

int int_strlen(int *hex)
{
    int i = 0;

    while (hex[i] != 0) {
        i++;
    }
    return i;
}

void write_in_file(int *hex, char *instructions)
{
    FILE *fichier = NULL;
    int fd = 0;

    int dec[1] = {123};
    
    fichier = fopen("./no_name.cor", "w");
    fd = open("./no_name.cor", O_WRONLY);
    //for (int i = 0; hex[i] != 0; i++)
        //write(fd, &hex[i], 4);
    //write(fd, hex, int_strlen(hex));
    write(fd, instructions, my_strlen(instructions));
    close(fd);
    fclose(fichier);
}

int *letter_to_number(char *instructions, char *path)
{
    int *hex = NULL;
    int fd = 0;
    int size = 0;
    int nbr = 0;

    fd = open(path, O_RDONLY);
    size = lseek(fd, 0, SEEK_END);
    hex = malloc(sizeof(int) * size);
    for (int i = 0; instructions[i] != '\0'; i++)
       hex[i] = ascii(instructions[i]);
    return hex;
}

int *deci_to_hexi(char *instructions, char *path)
{
    int *hex = NULL;
    
    hex = letter_to_number(instructions, path);
    return hex;
}

int main(int argc, char **argv)
{
    char **double_tab = NULL;
    char *instructions = NULL;
    int *hex = NULL;

    instructions = file_to_str(argv[1]);
    hex = deci_to_hexi(instructions, argv[1]);
    write_in_file(hex, instructions);
    free(hex);
    free(instructions);
    free(double_tab);
    return 0;
}
