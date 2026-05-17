#include <iostream>
#include <vector>
#include <chrono>
#include <cstdlib>

using namespace std;
using namespace chrono;

void initializeMatrix(vector<vector<float>>& matrix, int rows, int cols)
{
    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            matrix[i][j] = rand() % 10;
        }
    }
}

void multiplyMatrix(
    vector<vector<float>>& A,
    vector<vector<float>>& B,
    vector<vector<float>>& C,
    int N)
{
    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < N; j++)
        {
            C[i][j] = 0;

            for(int k = 0; k < N; k++)
            {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main()
{
    int N;

    cout << "Enter matrix size N: ";
    cin >> N;

    vector<vector<float>> A(N, vector<float>(N));
    vector<vector<float>> B(N, vector<float>(N));
    vector<vector<float>> C(N, vector<float>(N));

    initializeMatrix(A, N, N);
    initializeMatrix(B, N, N);

    auto start = high_resolution_clock::now();

    multiplyMatrix(A, B, C, N);

    auto stop = high_resolution_clock::now();

    auto duration = duration_cast<milliseconds>(stop - start);

    cout << "\nMatrix multiplication completed.\n";

    cout << "Execution Time: "
         << duration.count()
         << " ms\n";

    if(N <= 5)
    {
        cout << "\nResult Matrix:\n";

        for(int i = 0; i < N; i++)
        {
            for(int j = 0; j < N; j++)
            {
                cout << C[i][j] << " ";
            }

            cout << endl;
        }
    }

    return 0;
}
