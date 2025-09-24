#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float amt;
} Order;

typedef struct Node {
    Order data;
    struct Node *left;
    struct Node *right;
} Node;

Node* create(Order o) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->data = o;
    n->left = n->right = NULL;
    return n;
}

Node* insert(Node* r, Order o) {
    if (r == NULL) return create(o);
    if (o.id < r->data.id) r->left = insert(r->left, o);
    else if (o.id > r->data.id) r->right = insert(r->right, o);
    return r;
}

Node* search(Node* r, int id) {
    if (r == NULL || r->data.id == id) return r;
    if (id < r->data.id) return search(r->left, id);
    return search(r->right, id);
}

void findAbove(Node* r, float min) {
    if (r == NULL) return;
    findAbove(r->left, min);
    if (r->data.amt > min) printf("  - ID: %d, Amt: ₹%.2f\n", r->data.id, r->data.amt);
    findAbove(r->right, min);
}

int main() {
    Node* root = NULL;
    root = insert(root, (Order){101, 1500});
    root = insert(root, (Order){105, 500});
    root = insert(root, (Order){95, 2500});
    root = insert(root, (Order){103, 1200});
    root = insert(root, (Order){98, 800});

    printf("Search for order ID 103:\n");
    Node* found = search(root, 103);
    if (found) printf("  - Found ID: %d, Amount: ₹%.2f\n\n", found->data.id, found->data.amt);
    else printf("  - Not found.\n\n");

    printf("Orders with amount above ₹1000:\n");
    findAbove(root, 1000);

    return 0;
}
