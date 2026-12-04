/**
 * @file operations.h
 * @brief Declaration des fonctions mathematiques de base
 */

 #ifndef OPERATIONS_H
 #define OPERATIONS_H
int puissance(int base, int exposant);
int addition(int a, int b){
    return a + b;
}

int soustraction(int a, int b){
   return a - b;
}


int multiplication(int a, int b){
    return a * b;
}

float division(int a, int b){
    if (b != 0) {
        return (float)a / (float)b;
    } else {
        return 0;
    }
}

#endif // OPERATIONS_H */