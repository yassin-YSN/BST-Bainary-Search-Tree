#ifndef ABR_H_INCLUDED
#define ABR_H_INCLUDED

typedef struct Node{
    int data;
    struct Node* right;
    struct Node* left;
}Node;

Node* CreerNode(int data){
    Node* newN = (Node*) malloc(sizeof(Node));
    newN->data = data;
    newN->right = NULL;
    newN->left = NULL;

    return newN;
}

void InsertNewNode(Node** racine, int val)
{
    Node* N = CreerNode(val), *tmp;
    if(*racine == NULL){
        *racine = N;
        return;
    }
    tmp = *racine;
        while(1){
            if(N->data > tmp->data){
                if(tmp->right == NULL){
                     tmp->right = N;
                     break;
                }
                else
                    tmp = tmp->right;
            }
            else{
                if(tmp->left == NULL){
                     tmp->left = N;
                     break;
                }
                else
                    tmp = tmp->left;
            }
        }

}

//********************* affichage

void preOrder(Node* racine){
    if(racine == NULL)
        return;
    printf("%d ", racine->data);
    preOrder(racine->left);
    preOrder(racine->right);
}

void inOrder(Node* racine){
    if(racine == NULL)
        return;
    inOrder(racine->left);
    printf("%d ", racine->data);
    inOrder(racine->right);
}

void postOrder(Node* racine){
    if(racine == NULL)
        return;
    postOrder(racine->left);
    postOrder(racine->right);
    printf("%d ", racine->data);
}

Node* Min(Node* root)
{
    if(root == NULL)
        return NULL;
    Node* tmp=root;
    while(tmp->left!= NULL)
        tmp = tmp->left;
    return tmp;
}

Node* Max(Node* root)
{
    if(root == NULL)
        return NULL;
    Node* tmp=root;
    while(tmp->right!= NULL)
        tmp = tmp->right;
    return tmp;
}

Node* rechercheNode(Node *racine, int val){
    if(racine == NULL){
        printf("L' element est introuvable ou la Arbre est vide.\n\n");
        return NULL;
    }
    if(racine->data == val){
        printf("L' element est trouvee.\n\n");
        return racine;
    }
    else if(racine->data > val)
        return rechercheNode(racine->left, val);
    else
        return rechercheNode(racine->right, val);
}

Node* deleteNode(Node* racin, int val) {
    if (racin == NULL)
        return NULL;

    if (val < racin->data) {
        racin->left = deleteNode(racin->left, val);
    }
    else if (val > racin->data) {
        racin->right = deleteNode(racin->right, val);
    }
    else {
        //  Cas 1 : aucun enfant
        if (racin->left == NULL && racin->right == NULL) {
            free(racin);
            return NULL;
        }

        //  Cas 2 : un seul enfant
        if (racin->left == NULL) {
            Node* tmp = racin->right;
            free(racin);
            return tmp;
        }

        if (racin->right == NULL) {
            Node* tmp = racin->left;
            free(racin);
            return tmp;
        }

        //  Cas 3 : deux enfants
        Node* tmp = Min(racin->right);
        racin->data = tmp->data;
        racin->right = deleteNode(racin->right, tmp->data);
    }

    return racin;
}

/*
*/

#endif // ABR_H_INCLUDED
