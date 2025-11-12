#define _CRT_SECURE_NO_WARNINGS
#include "test.h"
#include "matrac_lib.h"
#include <stdio.h>
#include "config.h"

// Vous coderez ici vos fonctions de test

void test_convertir_en_radian() {
    double angle;

    printf("Entrez un angle en degre:\n");
    scanf("%lf", &angle);

    convertir_en_radian(angle);

    printf("%lf", convertir_en_radian(angle));
}

void test_distance_entre_2_points() {
    double latitude1;
    double longitude1;
    double latitude2;
    double longitude2;
    double altidute1;
    double altidute2;

    printf("Entrez la premiere latitude et longitude:\n");
    scanf("%lf", &latitude1);
    scanf("%lf", &longitude1);

    printf("Entrez la deuxieme latitude et longitude:\n");
    scanf("%lf", &latitude2);
    scanf("%lf", &longitude2);

    printf("Entrez les deux altitudes:\n");
    scanf("%lf", &altidute1);
    scanf("%lf", &altidute2);

    distance_entre_2_points(latitude1, longitude1, latitude2, longitude2, altidute1, altidute2);

    printf("%lf", distance_entre_2_points(latitude1, longitude1, latitude2, longitude2, altidute1, altidute2));

}