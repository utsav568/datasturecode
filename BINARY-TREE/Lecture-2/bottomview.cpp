
#include <iostream>
#include <queue>
#include <map>
using namespace std;

class Node {
public:
    int val;
    Node *left;
    Node *right;

    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void Bottomview(Node *root) {
    if (root == NULL) return;

    queue<pair<Node*, int>> q;
    map<int, int> m;

    q.push({root, 0});

    while (q.size() > 0) {
        Node *temp = q.front().first;
        int currhd = q.front().second;
        q.pop();

    
        m[currhd] = temp->val;

        if (temp->left != NULL)
            q.push({temp->left, currhd - 1});

        if (temp->right != NULL)
            q.push({temp->right, currhd + 1});
    }

    for (auto it : m) {
        cout << it.second << " ";
    }
}

int main() {
    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    Node *g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    cout << "Elements of Bottom View are: " << endl;
    Bottomview(a);
}
