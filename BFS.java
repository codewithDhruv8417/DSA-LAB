import java.util.*;

class BFS {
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

        boolean visited[] = new boolean[V];
        Queue<Integer> q = new java.util.LinkedList<Integer>();


        // Start BFS from node 0
        q.add(0);
        visited[0] = true;

        while (!q.isEmpty()) {
            int node = q.poll();
            System.out.print(node + " ");

            for (int x : g.get(node)) {
                if (!visited[x]) {
                    visited[x] = true;
                    q.add(x);
                }
            }
        }
    }
}
