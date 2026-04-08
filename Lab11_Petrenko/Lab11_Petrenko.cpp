

#include <iostream>
using namespace std;

int main()
{
    int n = 0;

    cout << " <<Task 1>> " << endl;
    // Індивідуальне завдання 1
    int a, b, c;
    int* p_a;
    int* p_b;
    int* p_c;

    cout << "Plese enter value a, b, c" << endl;
    cout << "a: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;

    p_a = &a;
    p_b = &b;
    p_c = &c;

    n = *p_a;
    *p_a = *p_b;
    *p_b = n;

    n = *p_a;
    *p_a = *p_c;
    *p_c = n;

    cout << "Swapped values a: " << *p_a << ", b: " << *p_b << ", c: " << *p_c << endl;
    
    cout << endl;
    cout << " <<Task 2>> " << endl;
    // Індивідуальне завдання 2
    int* p_d = new int;
    int* p_i = new int;

    *p_d = 22;
    *p_i = 33;

    cout << "Values p_d: " << *p_d << ", p_i: " << *p_i << endl;

    n = *p_d;
    *p_d = *p_i;
    *p_i = n;

    cout << "Swapped values p_d: " << *p_d << ", p_i: " << *p_i << endl;

    delete p_d;
    delete p_i;

    cout << endl;
    cout << " << Task 3 >>" << endl;
    // Індивідуальне завдання 3

    cout << "Plese enter number of elements: " << endl;
    cin >> n;

    int* p = new int[n];
    int* q = new int[n];
    int count_p = 0, count_q = 0;
    
    cout << "Array p: ";
    for (int i = 0; i < n; i++) 
    {
        p[i] = rand() % 20;
        cout << p[i] << " ";
        if (p[i] == 1)
        {
            count_p++;
        }
    }
    cout << endl;

    cout << "Array q: ";
    for (int i = 0; i < n; i++)
    {
        q[i] = rand() % 20;
        cout << q[i] << " ";
        if (q[i] == 1)
        {
            count_q++;
        }
    }
    cout << endl;

    if (count_p > count_q)
    {
        cout << "Most elements with value 1 in array p: " << count_p << endl;
    }
    else
    {
        cout << "Most elements with value 1 in array q: " << count_q << endl;
    }
}

