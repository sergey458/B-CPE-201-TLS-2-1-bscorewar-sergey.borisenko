/*
** EPITECH PROJECT, 2022
** YOLOTRON
** File description:
** YOLOTRON
*/
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
//#include "my.h"
#include "add_sub_mul.c"
#include "my_atoi.c"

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

char *get_file_text(char *argv)
{
    FILE *fichier = NULL;
    int fd = open(argv, O_RDONLY);
    int size = lseek(fd, 0, SEEK_END);
    char *file_contents = malloc(sizeof(char) * (size + 1));

    fichier = fopen(argv, "r");
    fread(file_contents, size, 1, fichier);
    close(fd);
    fclose(fichier);
    return file_contents;
}

int get_file_size(char *argv)
{
    int fd = open(argv, O_RDONLY);
    int size = lseek(fd, 0, SEEK_END);

    close(fd);
    return size;
}

int what_operation_1234(char *operation)
{
    int add = 0;
    int sub = 0;
    int mul = 0;
    int put = 0;

    for (int i = 0; i < 3; i++) {
        add = add + check_add(operation, i);
        sub = sub + check_sub(operation, i);
        mul = mul + check_mul(operation, i);
        put = put + check_put(operation, i);
    }
    if (add == 3)
        return 1;
    if (sub == 3)
        return 2;
    if (mul == 3)
        return 3;
    if (put == 3)
        return 4;
}

void parser(char *text, int letters, int fd)
{
    char *operation = malloc(sizeof(char) * 4);
    int j = 0;
    int asmp = 0;
    int lock = 0;

    int xy[2];
    char **ab = malloc(sizeof(char *) * 2);
    ab[0] = malloc(sizeof(char) * 11);
    ab[1] = malloc(sizeof(char) * 11);
    ab[0][10] = '\0';
    ab[1][10] = '\0';
    int i0 = 0;
    int i1 = 0;
    int nbr = 0;

    operation[3] = '\0';
    for (int i = 0; i < letters; i++) {
        if ((text[i] < 48 || text[i] > 57) && text[i] != 27) {
            operation[j] = text[i];
            j++;
        }
        if (j > 2) {
            j = 0;
            asmp = what_operation_1234(operation);
            if (asmp == 1) {
                while (text[i] != '\n') {
                    if (text[i] == ' ')
                        lock++;
                    if (lock == 1 && text[i] != ' ') {
                        ab[0][i0] = text[i];
                        i0++;
                    }
                    if (lock == 2 && text[i] != ' ') {
                         ab[1][i1] = text[i];
                         i1++;
                    }
                    i++;
                }
                xy[0] = my_atoi(ab[0]);
                xy[1] = my_atoi(ab[1]);
                if (xy[0] != 0 && xy[1] != 0) {
                    printf("%d\n", xy[0] + xy[1]);
                    nbr = xy[0] + xy[1];
                    write(fd, &nbr, 9);
                }
                i0 = 0;
                i1 = 0;
                lock = 0;
            }
            if (asmp == 2) {
                while (text[i] != '\n') {
                    if (text[i] == ' ')
                        lock++;
                    if (lock == 1 && text[i] != ' ') {
                        ab[0][i0] = text[i];
                        i0++;
                    }
                    if (lock == 2 && text[i] != ' ') {
                         ab[1][i1] = text[i];
                         i1++;
                    }
                    i++;
                }
                xy[0] = my_atoi(ab[0]);
                xy[1] = my_atoi(ab[1]);
                if (xy[0] != 0 && xy[1] != 0) {
                    printf("%d\n", xy[0] - xy[1]);
                    nbr = xy[0] + xy[1];
                    write(fd, &nbr, 9);
                }
                i0 = 0;
                i1 = 0;
                lock = 0;
            }
            if (asmp == 3) {
                while (text[i] != '\n') {
                    if (text[i] == ' ')
                        lock++;
                    if (lock == 1 && text[i] != ' ') {
                        ab[0][i0] = text[i];
                        i0++;
                    }
                    if (lock == 2 && text[i] != ' ') {
                         ab[1][i1] = text[i];
                         i1++;
                    }
                    i++;
                }
                xy[0] = my_atoi(ab[0]);
                xy[1] = my_atoi(ab[1]);
                if (xy[0] != 0 && xy[1] != 0) {
                    printf("%d\n", xy[0] * xy[1]);
                    nbr = xy[0] + xy[1];
                    write(fd, &nbr, 9);
                }
                i0 = 0;
                i1 = 0;
                lock = 0;
            }
            if (asmp == 4) {
                while (text[i + 2] != '\n') {
                    printf("%c", text[i + 2]);
                    write(fd, &text[i + 2], 1);
                    i++;
                }
                printf("\n");
            }
        }
    }
    free(operation);
    free(ab);
}

int main(int argc, char **argv)
{
    char *text = get_file_text(argv[1]);
    int letters = get_file_size(argv[1]);
    FILE *fichier = create_file("./cor.cor");
    int fd = get_file_fd("./cor.cor");
    parser(text, letters, fd);
    free(text);
    return 0;
}
