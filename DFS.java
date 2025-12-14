import java.util.*;

class DFS {

    static void dfs(int node, boolean[] visited,
                    ArrayList<ArrayList<Integer>> g) {

        visited[node] = true;
        System.out.print(node + " ");

        for (int x : g.get(node)) {
            if (!visited[x]) {
                dfs(x, visited, g);
            }
        }
    }

    public static void main(String[] args) {

        int V = 5;

        // Adjacency List
        ArrayList<ArrayList<Integer>> g = new ArrayList<>();

        for (int i = 0; i < V; i++)
            g.add(new ArrayList<>());

        // Edges
        g.get(0).add(1);
        g.get(0).add(2);
        g.get(1).add(3);
        g.get(1).add(4);
        g.get(2).add(4);

        boolean[] visited = new boolean[V];

        System.out.print("DFS Traversal: ");
        dfs(0, visited, g);
    }
}
