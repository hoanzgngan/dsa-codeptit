//duyet theo muc (BFS)
#include<bits/stdc++.h>
using namespace std;

struct Node{
    int val;//value cua node
    Node *left, *right; //nhanh trai phai
    Node(int x){
        val = x; 
        left = right = NULL;
    }
};

void makeNode(Node *root, int u, int v, char c){
    if (c == 'L') root->left = new Node(v); //neu la L thi tao node con trai
    else root->right = new Node(v); //neu la R thi tao node con phai
}

void insert(Node *root, int u, int v, char c){
    if (root == NULL) return; //Nếu node hiện tại không tồn tại thì dừng nhánh tìm kiếm
    if (root->val == u){
        makeNode(root,u,v,c);
    }
    insert(root->left, u, v, c); //de quy tao node con trai
    insert(root->right, u, v, c); //de quy tao node con phai
}

//bfs
void levelOrder(Node *root){
    queue<Node*> q;
    q.push(root);
    while (!q.empty()){
        Node *top = q.front();
        q.pop();
        cout << top->val << " ";
        if (top->left != NULL) q.push(top->left);
        if (top->right != NULL) q.push(top->right);
    }
}

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        Node *root = NULL;
        while (n--){
            int u, v; char c;
            cin >> u >> v >> c;
            if (root == NULL){
                root = new Node(u);
                makeNode(root,u,v,c);
            }
            else {
                insert(root,u,v,c);
            }
        }
        levelOrder(root);
        cout << endl;
    }
}

