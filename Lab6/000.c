#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define M_PI 3.14159265358979323846

main()
{
    dz();
}

int t1()
{
	setlocale(LC_CTYPE, "RUS");

    int year;
    int ost;

    printf("Введите год: ");
    scanf("%d", &year);

    ost = year % 4;

     if ((ost == 0 && year % 100 != 0) || year % 400 == 0) {
            printf("Год %d високосный\n", year);
     }
     else {
            printf("Год %d не високосный\n", year);
     }    
}

int t2() 
{
    setlocale(LC_CTYPE, "RUS");
    double x, F;

    printf("Введите x: ");
    scanf("%lf", &x);

    
    //пример 1:
    //x = 0.5
    //F = 0.5^2 - 0.5 = -0.25

    //пример 2:
    //x = 2
    //F = 2^2 - sin(PI * 2^2) = 4
    

    if (x >= 0 && x <= 1) {
        F = x * x - x;
    }
    else {
        F = x * x - sin(M_PI * x * x);
    }

    printf("F(%g) = %.2f\n", x, F);
}

int dz()
{
    setlocale(LC_CTYPE, "RUS");
    double x, y;

    printf("Введите координаты x и y: ");
    scanf("%lf %lf", &x, &y);

    if (x >= 0 && x * x + y * y >= 9 && x * x + y * y <= 25)
    {
        printf("Точка принадлежит заданной области\n");
    }
    else
    {
        printf("Точка не принадлежит заданной области\n");
    }
}