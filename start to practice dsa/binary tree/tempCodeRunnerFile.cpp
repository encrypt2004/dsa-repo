
// #include <iostream>
// #include <queue>
// #include <map>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val) {
//         data = val;
//         left = NULL;
//         right = NULL;
//     }
// };

// // Top View using level order traversal (BFS)
// void topView(Node* root) {
//     if (root == NULL) return;

//     // Map to store the first node at each horizontal distance
//     map<int, int> m;

//     // Queue stores pair of Node* and its horizontal distance from root
//     queue<pair<Node*, int>> q;
//     q.push({root, 0});

//     while (!q.empty()) {
//         Node* curr = q.front().first;
//         int hd = q.front().second;
//         q.pop();

//         // If this horizontal distance is not already present in the map, add it

//         // here m.find(hd)== m.end()  here m.end() means u have found nothing  in a map...........
//         if (m.find(hd) == m.end()) {
//             m[hd] = curr->data;
//         }

//         if (curr->left != NULL) {
//             q.push({curr->left, hd - 1});
//         }

//         if (curr->right != NULL) {
//             q.push({curr->right, hd + 1});
//         }
//     }

//     // Print top view
//     for (auto it : m) {
//         cout << it.second << " ";
//     }
//     cout << endl;
// }

// int main() {
//     // Construct the tree
//     /*
//            1
//          /   \
//         2     3
//        / \   / \
//       4   5 6   7
//     */
//     Node* root = new Node(1);
//     root->left = new Node(2);
//     root->right = new Node(3);
//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     root->right->left = new Node(6);
//     root->right->right = new Node(7);

//     cout << "Top View: ";
//     topView(root);

//     return 0;
// }
