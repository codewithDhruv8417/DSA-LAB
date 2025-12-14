class Node {
    int data;
    Node left, right;

    Node(int data) {
        this.data = data;
        left = right = null;
    }
}

public class BinarySearchTree {

    Node root;

    // Insert into BST
    Node insert(Node root, int data) {
        if (root == null) {
            return new Node(data);
        }

        if (data < root.data)
            root.left = insert(root.left, data);
        else if (data > root.data)
            root.right = insert(root.right, data);

        return root;
    }

    // Search in BST
    void search(Node root, int key) {
        if (root == null) {
            System.out.println("Element not found");
            return;
        }

        if (root.data == key) {
            System.out.println("Element found");
            return;
        }

        if (key < root.data)
            search(root.left, key);
        else
            search(root.right, key);
    }

    // Inorder Traversal
    void inorder(Node root) {
        if (root == null) return;
        inorder(root.left);
        System.out.print(root.data + " ");
        inorder(root.right);
    }

    // Preorder Traversal
    void preorder(Node root) {
        if (root == null) return;
        System.out.print(root.data + " ");
        preorder(root.left);
        preorder(root.right);
    }

    // Postorder Traversal
    void postorder(Node root) {
        if (root == null) return;
        postorder(root.left);
        postorder(root.right);
        System.out.print(root.data + " ");
    }

    public static void main(String[] args) {
        BinarySearchTree bst = new BinarySearchTree();

        int[] values = {50, 30, 70, 20, 40, 60, 80};

        // Insert values
        for (int val : values) {
            bst.root = bst.insert(bst.root, val);
        }

        System.out.print("Inorder Traversal: ");
        bst.inorder(bst.root);

        System.out.print("\nPreorder Traversal: ");
        bst.preorder(bst.root);

        System.out.print("\nPostorder Traversal: ");
        bst.postorder(bst.root);

        System.out.println("\n\nSearching 40:");
        bst.search(bst.root, 40);
    }
}
