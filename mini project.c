#include <stdio.h>
#include <math.h>

int main()
{
    float M1, M2, M3, M4, M5;
    float total;
    float moyenne;
    float haute;
    float basse;

    printf("entrez la note d'une premier matieres : ");
    scanf("%f", &M1);

    printf("entrez la note d'une 2 matieres : ");
    scanf("%f", &M2);

    printf("entrez la note d'une 3 matieres : ");
    scanf("%f", &M3);

    printf("entrez la note d'une 4 matieres : ");
    scanf("%f", &M4);

    printf("entrez la note d'une 5 matieres : ");
    scanf("%f", &M5);

    total = M1 + M2 + M3 + M4 + M5;
    moyenne = (M1 + M2 + M3 + M4 + M5) / 5;
    
    haute = M1;
    basse = M1;

    if (M2 > haute) haute = M2;
    if (M3 > haute) haute = M3;
    if (M4 > haute) haute = M4;
    if (M5 > haute) haute = M5;

    if (M2 < basse) basse = M2;
    if (M3 < basse) basse = M3;
    if (M4 < basse) basse = M4;
    if (M5 < basse) basse = M5;

    printf("le total de notes : %.2f \n", total);
    printf("la moyenne est : %.2f \n", moyenne);
    printf("la note la plus haute est : %.2f \n", haute);
    printf("la note la plus basse est : %.2f \n", basse);

    if (moyenne >= 90)
    {
        printf("excellent \n ");
    }
    else if (moyenne >= 80)
    {
        printf("tres bien \n");
    }
    else if (moyenne >= 70)
    {
        printf("bien \n");
    }
    else if (moyenne >= 60)
    {
        printf("passable \n");
    }
    else 
    {
        printf("echec \n");
    }

    printf(" === rapport final === \n");
    printf("matiere 1 : %.2f\n", M1);
    printf("matiere 2 : %.2f\n", M2);
    printf("matiere 3 : %.2f\n", M3);
    printf("matiere 4 : %.2f\n", M4);
    printf("matiere 5 : %.2f\n", M5);

    if (moyenne >= 50)
    {
        printf("reussi \n");
    }
    else
    {
        printf("echoue \n");
    }

    return 0;
}
