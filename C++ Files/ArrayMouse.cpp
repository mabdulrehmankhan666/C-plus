#include <iostream>
#include <queue>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 20;

struct Node
{
    int data;
    Node *next;
};

Node *graph[MAX * MAX];

int A[MAX][MAX];
int id[MAX][MAX];
int rowPos[MAX * MAX];
int colPos[MAX * MAX];
int visited[MAX * MAX];
int parent[MAX * MAX];

int main()
{
    srand(time(0));

    int n, m;

    cout << "Enter Rows: ";
    cin >> n;

    cout << "Enter Columns: ";
    cin >> m;

    // Random Matrix
    cout << "\nMatrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            A[i][j] = rand() % 2;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    // Start and End should be open
    A[0][0] = 0;
    A[n - 1][m - 1] = 0;

    cout << "\nFinal Matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << A[i][j] << " ";
        cout << endl;
    }

    // Number the zero cells
    int vertices = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            id[i][j] = -1;

            if (A[i][j] == 0)
            {
                id[i][j] = vertices;
                rowPos[vertices] = i;
                colPos[vertices] = j;
                graph[vertices] = NULL;
                vertices++;
            }
        }
    }

    int dx[8] = {-1,-1,-1,0,0,1,1,1};
    int dy[8] = {-1,0,1,-1,1,-1,0,1};

    // Create Adjacency List
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (A[i][j] == 0)
            {
                int u = id[i][j];

                for (int k = 0; k < 8; k++)
                {
                    int ni = i + dx[k];
                    int nj = j + dy[k];

                    if (ni >= 0 && ni < n && nj >= 0 && nj < m)
                    {
                        if (A[ni][nj] == 0)
                        {
                            Node *temp = new Node;
                            temp->data = id[ni][nj];
                            temp->next = graph[u];
                            graph[u] = temp;
                        }
                    }
                }
            }
        }
    }

    int start = id[0][0];
    int end = id[n - 1][m - 1];

    for (int i = 0; i < vertices; i++)
    {
        visited[i] = 0;
        parent[i] = -1;
    }

    queue<int> q;

    visited[start] = 1;
    q.push(start);

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        Node *temp = graph[u];

        while (temp != NULL)
        {
            int v = temp->data;

            if (visited[v] == 0)
            {
                visited[v] = 1;
                parent[v] = u;
                q.push(v);
            }

            temp = temp->next;
        }
    }

    if (visited[end] == 0)
    {
        cout << "\nNo Path Found";
        return 0;
    }

    int path[MAX * MAX];
    int count = 0;

    int current = end;

    while (current != -1)
    {
        path[count++] = current;
        current = parent[current];
    }

    cout << "\n\nPath:\n";

    for (int i = count - 1; i >= 0; i--)
    {
        cout << "(" << rowPos[path[i]] << "," << colPos[path[i]] << ")";

        if (i != 0)
            cout << " -> ";
    }

    cout << endl;

    return 0;
}