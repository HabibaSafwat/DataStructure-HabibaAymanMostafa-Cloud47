#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node *left, *right;

    Node(int x) {
    val = x;
    left = NULL;
    right = NULL;
    }
};

int maxDepthDFS(Node* root) {
    if (!root) return 0;
    int l = maxDepthDFS(root->left);
    int r = maxDepthDFS(root->right);
    if (l > r)
        return l + 1;
    else
        return r + 1;
}

int maxDepthBFS(Node* root) {
    if (root == NULL)
        return 0;

    Node* queue[1000];
    int front = 0;   // index of the next node to take out
    int rear = 0;    // index where the next node goes in

    // put the root in the queue
    queue[rear] = root;
    rear = rear + 1;

    int depth = 0;

    // keep going while the queue is not empty
    while (front < rear) {
        depth = depth + 1;

        // how many nodes are on this level
        int levelSize = rear - front;

        for (int i = 0; i < levelSize; i++) {
            // take a node out of the queue
            Node* current = queue[front];
            front = front + 1;

            // add its left child
            if (current->left != NULL) {
                queue[rear] = current->left;
                rear = rear + 1;
            }

            // add its right child
            if (current->right != NULL) {
                queue[rear] = current->right;
                rear = rear + 1;
            }
        }
    }

    return depth;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << maxDepthDFS(root) << endl;
    cout << maxDepthBFS(root) << endl;
}
