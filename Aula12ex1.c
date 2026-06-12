#include <stdio.h>
#include <math.h>

int main() {

    float x[4], y[4];

    float lado[4];

    float diagonal1;
    float diagonal2;

    // Receber vértices
    for(int i = 0; i < 4; i++) {

        printf(
        "Digite as coordenadas (X Y) do Vertice %d: ",
        i + 1);

        scanf("%f %f",
              &x[i],
              &y[i]);
    }

    // Calcular lados
    for(int i = 0; i < 4; i++) {

        int prox = (i + 1) % 4;

        lado[i] =
        sqrt(
            pow(
            x[prox] - x[i],
            2
            )
            +
            pow(
            y[prox] - y[i],
            2
            )
        );
    }

    // Calcular diagonais
    diagonal1 =
    sqrt(
        pow(
        x[2] - x[0],
        2
        )
        +
        pow(
        y[2] - y[0],
        2
        )
    );

    diagonal2 =
    sqrt(
        pow(
        x[3] - x[1],
        2
        )
        +
        pow(
        y[3] - y[1],
        2
        )
    );

    // Mostrar resultado
    printf("\n--- RESULTADO ---\n");

    printf(
    "Lados encontrados: "
    "%.2f, %.2f, %.2f, %.2f\n",

    lado[0],
    lado[1],
    lado[2],
    lado[3]
    );

    printf(
    "Diagonais encontradas: "
    "%.2f, %.2f\n",

    diagonal1,
    diagonal2
    );

    // Verificar quadrado
    if(

        lado[0] == lado[1]
        &&

        lado[1] == lado[2]

        &&

        lado[2] == lado[3]

        &&

        diagonal1 == diagonal2

    ) {

        printf(
        "\nA figura FORMA um quadrado.\n"
        );

    }

    else {

        printf(
        "\nA figura NAO forma um quadrado.\n"
        );

    }

    return 0;
}