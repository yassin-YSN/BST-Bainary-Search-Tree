#include <stdio.h>
#include <stdlib.h>
#include "ABR.h"

int main(){
    Node* racine = NULL;   // ✅ UNE SEULE FOIS

    int T[] = {76, 35, 0, 9, 2, 53, 73, 89, -1, 79, 100};
    int n = sizeof(T)/sizeof(T[0]);

    for(int i = 0; i < n; i++){
        InsertNewNode(&racine, T[i]);
    }

    printf("********** preOrder\n");
    preOrder(racine);

    printf("\n********** inOrder\n");
    inOrder(racine);

    printf("\n********** postOrder\n");
    postOrder(racine);
    printf("\n\n");

    Node* min = Min(racine);
    printf("le minimum est: %d\n", min->data);

    Node* max = Max(racine);
    printf("le maximum est: %d\n\n", max->data);

    printf("********************La recherche dans un Node******************\n\n");
    rechercheNode(racine, 100);

     printf("********************Supprimer Node******************\n\n");
     Node* N=deleteNode(racine, 0);
     printf("\n********** inOrder\n");
     inOrder(N);

     InsertNewNode(&racine, 1000);
     printf("\n********** inOrder\n");
     inOrder(N);

    return 0;
}
