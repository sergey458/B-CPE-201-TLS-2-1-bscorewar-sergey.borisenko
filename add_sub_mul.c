/*
** EPITECH PROJECT, 2022
** ADD SUB MUL
** File description:
** ADD SUB MUL
*/

int check_add(char *operation, int i)
{
    char add[] = "add";

    if (operation[i] == add[i])
        return 1;
    else
        return 0;
}

int check_sub(char *operation, int i)
{
    char sub[] = "sub";

    if (operation[i] == sub[i])
        return 1;
    else
        return 0;
}

int check_mul(char *operation, int i)
{
    char mul[] = "mul";

    if (operation[i] == mul[i])
        return 1;
    else
        return 0;
}

int check_put(char *operation, int i)
{
    char put[] = "put";

    if (operation[i] == put[i])
        return 1;
    else
        return 0;
}
