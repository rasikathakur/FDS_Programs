/*Name: Rasika Santosh Thakur
Roll No: 71*/

#include <iostream>
using namespace std;

const int maxsize = 100;

typedef struct
{
    float coef;
    int exp;
} polynomial_term;

class Polynomial
{
public:
    polynomial_term poly1[maxsize];
    int total_terms1;

    Polynomial()
    {
        total_terms1 = 0;
    }

    void read_poly()
    {
        cout << "Enter total terms for Polynomial:" << endl;
        cin >> total_terms1;
        for (int i = 0; i < total_terms1; i++)
        {
            cout << "Enter Exponent" << i + 1 << ": " << endl;
            cin >> poly1[i].exp;
            cout << "Enter Coefficient" << i + 1 << ": " << endl;
            cin >> poly1[i].coef;
        }
    }

    void display_poly()
    {
        for (int i = 0; i < total_terms1; i++)
        {
            if (i < total_terms1 - 1)
            {
                cout << poly1[i].coef << "x^" << poly1[i].exp << " + ";
            }
            else
            {
                cout << poly1[i].coef << "x^" << poly1[i].exp << endl;
            }
        }
        cout << endl;
    }

    Polynomial add_poly(Polynomial &B)
    {
        int i = 0, j = 0, k = 0;
        Polynomial C;

        while (i < total_terms1 && j < B.total_terms1)
        {
            if (poly1[i].exp == B.poly1[j].exp)
            {
                C.poly1[k].coef = poly1[i].coef + B.poly1[j].coef;
                C.poly1[k].exp = poly1[i].exp;
                i++;
                j++;
                k++;
            }
            else if (poly1[i].exp > B.poly1[j].exp)
            {
                C.poly1[k].coef = poly1[i].coef;
                C.poly1[k].exp = poly1[i].exp;
                i++;
                k++;
            }
            else
            {
                C.poly1[k].coef = B.poly1[j].coef;
                C.poly1[k].exp = B.poly1[j].exp;
                j++;
                k++;
            }
        }

        while (i < total_terms1)
        {
            C.poly1[k].coef = poly1[i].coef;
            C.poly1[k].exp = poly1[i].exp;
            i++;
            k++;
        }

        while (j < B.total_terms1)
        {
            C.poly1[k].coef = B.poly1[j].coef;
            C.poly1[k].exp = B.poly1[j].exp;
            j++;
            k++;
        }

        C.total_terms1 = k;
        return C;
    }
};

int main()
{
    Polynomial A, B, C;
    A.read_poly();
    cout << "Polynomial 1:" << endl;
    A.display_poly();

    B.read_poly();
    cout << "Polynomial 2:" << endl;
    B.display_poly();

    C = A.add_poly(B);
    cout << "Addition of Polynomials:" << endl;
    C.display_poly();

    return 0;
}

