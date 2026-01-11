#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "func.h"

int main(){
    srand(time(NULL));
    int tipo, cant_car;
    char pw[PW_MAX_LEN];

    tipo = tipo_de_pw();
    if (tipo != 5){
        cant_car = cantidad_caracteres();
        generar_pw(tipo, cant_car, pw);
        printpw(pw);
        copyToClipboard(pw);
    }
    return 0;
}
