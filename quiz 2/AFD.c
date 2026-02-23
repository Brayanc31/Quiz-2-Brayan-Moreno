#include <stdio.h>
#include <ctype.h>
#include <string.h>

int afd(char *cadena) {
    int estado = 0;
    int i = 0;

    while (cadena[i] != '\0') {
        char c = cadena[i];

        switch (estado) {

            case 0:
                if (isalpha(c))
                    estado = 1;
                else if (isdigit(c))
                    estado = 2;
                else if (c == '+')
                    estado = 3;
                else
                    return 0;
                break;

            case 1:
                if (isalnum(c))
                    estado = 1;
                else
                    return 0;
                break;

            case 2:
                if (isdigit(c))
                    estado = 2;
                else
                    return 0;
                break;

            case 3:
                if (c == '+')
                    estado = 4;
                else
                    return 0;
                break;

            case 4:
                return 0;
        }

        i++;
    }

    return (estado == 1 || estado == 2 || estado == 3 || estado == 4);
}

int main() {
    FILE *archivo;
    char cadena[100];

    archivo = fopen("entrada.txt", "r");

    if (archivo == NULL) {
        printf("No se pudo abrir el archivo\n");
        return 1;
    }

    while (fgets(cadena, sizeof(cadena), archivo)) {

        // eliminar salto de línea
        cadena[strcspn(cadena, "\n")] = 0;

        if (strlen(cadena) == 0)
            continue;

        if (afd(cadena))
            printf("%s → ACEPTA\n", cadena);
        else
            printf("%s → NO ACEPTA\n", cadena);
    }

    fclose(archivo);
    return 0;
}
