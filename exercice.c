#include <stdio.h>
void signe(int A , int B) {
    if (A*B>0)
        printf("Les valeurs de A et B ont le meme signe.\n");
    else
        printf("Les valeurs de A et B ont deux signes differents.\n");
}
int minimum(int A , int B) {
    int min ;
    if (A>B)
        min = B;
    else
        min = A;
    return min;
}
int maximum(int A , int B) {
    if (A > B)
        return A;
    else
        return B;
}
int main() {
    int A , B ;
    int min;
    printf("veuillez saisir la valeur de A : ");
    scanf("%d" , &A);
    printf("veuillez saisir la valeur de B : ");
    scanf("%d" , &B);
    signe(A,B);
    min = minimum(A,B);
    printf("La valeur minimale est : %d \n",min);
    printf("La valeur maximale est : %d \n",maximum(A,B));


    return 0;
}