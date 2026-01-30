/*Name: Rasika Santosh Thakur
Roll No: 71*/

#include<iostream>
using namespace std;

class SparseMatrix
{
public:
    int matrix1[100][100], nrows, ncolumns;
    int sparse[100][3];

    void accept_matrix()
    {
        cout << "Enter number of rows: ";
        cin >> nrows;
        cout << "Enter number of columns: ";
        cin >> ncolumns;

        for (int i = 0; i < nrows; i++)
        {
            for (int j = 0; j < ncolumns; j++)
            {
                cout << "Enter element [" << i << "][" << j << "] : ";
                cin >> matrix1[i][j];
            }
        }
    }

    void create_sparsematrix()
    {
        int k = 1;
        for (int i = 0; i < nrows; i++)
        {
            for (int j = 0; j < ncolumns; j++)
            {
                if (matrix1[i][j] != 0)
                {
                    sparse[k][0] = i;
                    sparse[k][1] = j;
                    sparse[k][2] = matrix1[i][j];
                    k++;
                }
            }
        }
        sparse[0][0] = nrows;
        sparse[0][1] = ncolumns;
        sparse[0][2] = k - 1;
    }

    void display_sparsematrix()
    {
        cout << "\n\tRows colums values";
        for (int i = 0; i <= sparse[0][2]; i++)
        {
            cout << "\n";
            for (int j = 0; j < 3; j++)
            {
                cout << "\t" << sparse[i][j];
            }
        }
    }

    void addsparsematrix(SparseMatrix &matrix2)
    {
        int l1, l2;
        int i = 1;
        int j = 1;
        int k = 1;
        int result[100][3];

        l1 = sparse[0][2];
        l2 = matrix2.sparse[0][2];

        result[0][0] = sparse[0][0];
        result[0][1] = sparse[0][1];

        while (i <= l1 && j <= l2)
        {
            if (sparse[i][0] == matrix2.sparse[j][0])
            {
                if (sparse[i][1] == matrix2.sparse[j][1])
                {
                    result[k][0] = sparse[i][0];
                    result[k][1] = sparse[i][1];
                    result[k][2] = sparse[i][2] + matrix2.sparse[j][2];
                    i++;
                    j++;
                    k++;
                }
                else
                {
                    if (sparse[i][1] < matrix2.sparse[j][1])
                    {
                        result[k][0] = sparse[i][0];
                        result[k][1] = sparse[i][1];
                        result[k][2] = sparse[i][2];
                        i++;
                        k++;
                    }
                    else
                    {
                        if (sparse[i][1] < matrix2.sparse[j][1])
                        {
                            result[k][0] = sparse[i][0];
                            result[k][1] = sparse[i][1];
                            result[k][2] = sparse[i][2];
                            i++;
                            k++;
                        }
                        else
                        {
                            if (sparse[i][1] < matrix2.sparse[j][1])
                            {
                                result[k][0] = matrix2.sparse[j][0];
                                result[k][1] = matrix2.sparse[j][1];
                                result[k][2] = matrix2.sparse[j][2];
                                i++;
                                k++;
                            }
                        }
                    }
                }
            }
            else
            {
                if (sparse[i][0] > matrix2.sparse[j][0])
                {
                    result[k][0] = matrix2.sparse[j][0];
                    result[k][1] = matrix2.sparse[j][1];
                    result[k][2] = matrix2.sparse[j][2];
                    j++;
                    k++;
                }
                else
                {
                    if (sparse[i][0] < matrix2.sparse[j][0])
                    {
                        result[k][0] = sparse[i][0];
                        result[k][1] = sparse[i][1];
                        result[k][2] = sparse[i][2];
                        i++;
                        k++;
                    }
                }
            }
        }
        while ((j <= l2) && (i >= l1))
        {
            result[k][0] = matrix2.sparse[j][0];
            result[k][1] = matrix2.sparse[j][1];
            result[k][2] = matrix2.sparse[j][2];
            j++;
            k++;
        }
        while ((i <= l1) && (j >= l2))
        {
            result[k][0] = sparse[i][0];
            result[k][1] = sparse[i][1];
            result[k][2] = sparse[i][2];
            j++;
            k++;
        }
        result[0][2] = k - 1;
        cout << "\n\t Addition Result: ";
        cout << "\n\t Rows columns Values: ";
        for (int i = 0; i <= result[0][2]; i++)
        {
            cout << "\n";
            for (int j = 0; j < 3; j++)
            {
                cout << " \t " << result[i][j];
            }
        }
    }
};

int main()
{
    SparseMatrix s1, s2;
    int choice;

    do
    {
        cout << "\n\nMenu:\n";
        cout << "1. Accept Matrix\n";
        cout << "2. Create Sparse Matrix\n";
        cout << "3. Display Sparse Matrix\n";
        cout << "4. Add Sparse Matrices\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s1.accept_matrix();
            break;
        case 2:
            s1.create_sparsematrix();
            break;
        case 3:
            s1.display_sparsematrix();
            break;
        case 4:
            s2.accept_matrix();
            s2.create_sparsematrix();
            s1.addsparsematrix(s2);
            break;
        case 5:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}

