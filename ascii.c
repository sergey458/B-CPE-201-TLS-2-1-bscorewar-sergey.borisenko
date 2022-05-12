/*
** EPITECH PROJECT, 2022
** ASCII
** File description:
** ASCII
*/

int ascii12(char c)
{
    if(c == 120)
        return 120;
    if(c == 121)
        return 121;
    if(c == 122)
        return 122;
    if(c == 123)
        return 123;
    if(c == 124)
        return 124;
    if(c == 125)
        return 125;
    if(c == 126)
        return 126;
}

int ascii11(char c)
{
    if(c == 112)
        return 112;
    if(c == 113)
        return 113;
    if(c == 114)
        return 114;
    if(c == 115)
        return 115;
    if(c == 116)
        return 116;
    if(c == 117)
        return 117;
    if(c == 118)
        return 118;
    if(c == 119)
        return 119;
    ascii12(c);
}

int ascii10(char c)
{
    if(c == 104)
        return 104;
    if(c == 105)
        return 105;
    if(c == 106)
        return 106;
    if(c == 107)
        return 107;
    if(c == 108)
        return 108;
    if(c == 109)
        return 109;
    if(c == 110)
        return 110;
    if(c == 111)
        return 111;
    ascii11(c);
}

int ascii9(char c)
{
    if(c == 96)
        return 96;
    if(c == 97)
        return 97;
    if(c == 98)
        return 98;
    if(c == 99)
        return 99;
    if(c == 100)
        return 100;
    if(c == 101)
        return 101;
    if(c == 102)
        return 102;
    if(c == 103)
        return 103;
    ascii10(c);
}

int ascii8(char c)
{
    if(c == 88)
        return 88;
    if(c == 89)
        return 89;
    if(c == 90)
        return 90;
    if(c == 91)
        return 91;
    if(c == 92)
        return 92;
    if(c == 93)
        return 93;
    if(c == 94)
        return 94;
    if(c == 95)
        return 95;
    ascii9(c);
}

int ascii7(char c)
{
    if(c == 80)
        return 80;
    if(c == 81)
        return 81;
    if(c == 82)
        return 82;
    if(c == 83)
        return 83;
    if(c == 84)
        return 84;
    if(c == 85)
        return 85;
    if(c == 86)
        return 86;
    if(c == 87)
        return 87;
    ascii8(c);
}

int ascii6(char c)
{
    if(c == 72)
        return 72;
    if(c == 73)
        return 73;
    if(c == 74)
        return 74;
    if(c == 75)
        return 75;
    if(c == 76)
        return 76;
    if(c == 77)
        return 77;
    if(c == 78)
        return 78;
    if(c == 79)
        return 79;
    ascii7(c);
}

int ascii5(char c)
{
    if(c == 64)
        return 64;
    if(c == 65)
        return 65;
    if(c == 66)
        return 66;
    if(c == 67)
        return 67;
    if(c == 68)
        return 68;
    if(c == 69)
        return 69;
    if(c == 70)
        return 70;
    if(c == 71)
        return 71;
    ascii6(c);
}

int ascii4(char c)
{
    if(c == 56)
        return 56;
    if(c == 57)
        return 57;
    if(c == 58)
        return 58;
    if(c == 59)
        return 59;
    if(c == 60)
        return 60;
    if(c == 61)
        return 61;
    if(c == 62)
        return 62;
    if(c == 63)
        return 63;
    ascii5(c);
}

int ascii3(char c)
{
    if(c == 48)
        return 48;
    if(c == 49)
        return 49;
    if(c == 50)
        return 50;
    if(c == 51)
        return 51;
    if(c == 52)
        return 52;
    if(c == 53)
        return 53;
    if(c == 54)
        return 54;
    if(c == 55)
        return 55;
    ascii4(c);
}

int ascii2(char c)
{
    if(c == 40)
        return 40;
    if(c == 41)
        return 41;
    if(c == 42)
        return 42;
    if(c == 43)
        return 43;
    if(c == 44)
        return 44;
    if(c == 45)
        return 45;
    if(c == 46)
        return 46;
    if(c == 47)
        return 47;
    ascii3(c);
}

int ascii(char c)
{
    if(c == 32)
        return 32;
    if(c == 33)
        return 33;
    if(c == 34)
        return 34;
    if(c == 35)
        return 35;
    if(c == 36)
        return 36;
    if(c == 37)
        return 37;
    if(c == 38)
        return 38;
    if(c == 39)
        return 39;
    ascii2(c);
}
