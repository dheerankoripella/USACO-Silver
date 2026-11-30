#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Node{
    int frq;
    string letters;
    Node *left;
    Node *right;
    Node(int cnt, string chars, Node *Lchild = nullptr, Node *Rchild = nullptr){
        frq=cnt; letters=chars; left=Lchild; right=Rchild;
    }
};

struct ordered{
    bool operator()(Node *l, Node *r){
        if (l->frq != r->frq){
            return l->frq > r->frq;
        }
        return l->letters > r->letters;
    }
};

void dfs(Node *curr, string s, unordered_map<char, string>&output){
    if (curr->left == nullptr && curr->right == nullptr){
        output[curr->letters[0]]+=s;
        return;
    }

    if (curr->left){dfs(curr->left, s + '0', output);}
    if (curr->right){dfs(curr->right, s + '1', output);}
}

int main(){
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);

    string s;
    cin>>s;

    unordered_map<char, int> counts;
    for (int i = 0; i<s.size(); i++){
        counts[s[i]]++;
    }

    priority_queue<Node*, vector<Node*>, ordered>pq;
    for (auto const& [ch, freq] : counts) {
        pq.push(new Node(freq, string(1, ch))); // why can't we just put ch bc its always gonna be a char
    }

    if (counts.size()==1){
        cout<<string(counts[s[0]], '0');
        return 0;
    }

    while (pq.size()>1){
        Node *leftN = pq.top(); pq.pop();
        Node *rightN = pq.top(); pq.pop();

        int freq = leftN->frq+rightN->frq;
        string combine = leftN->letters+rightN->letters;

        pq.push(new Node(freq, combine, leftN, rightN));
    }

    Node *top = pq.top();
    unordered_map<char, string>output;
    dfs(top, "", output);
    for (int i = 0; i<s.size(); i++){
        cout<<output[s[i]];
    }

}