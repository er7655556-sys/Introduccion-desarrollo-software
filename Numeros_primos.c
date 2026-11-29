int main() {

int numero, i, contador;

char respuesta;



do {

i = 1;

contador = 0;



printf("\nIngresa un numero: ");

scanf("%d", &numero);



if (numero <= 1) {

printf("Este numero no es primo\n");

} else {

while (i <= numero) {

if (numero % i == 0) {

contador = contador + 1;

}

i = i + 1;

}



if (contador == 2) {

printf("Este numero es primo\n");

} else {

printf("Este numero no es primo\n");

}

}



printf("\nDeseas ingresar otro numero? (s/n): ");

scanf(" %c", &respuesta);



} while (respuesta == 's' || respuesta == 'S');



printf("\nPrograma finalizado.\n");



return 0;

}
