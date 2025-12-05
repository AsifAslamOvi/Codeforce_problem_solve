#include <bits/stdc++.h>
using namespace std;

std::vector<int> generateOrder(int n, int excitement) {
    std::vector<int> order(n);

    for (int i = 1; i <= n; ++i) {
        order[i - 1] = i;
    }

    std::sort(order.begin(), order.end(), [&excitement](int a, int b) {
        return a > b + excitement;
    });

    return order;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        if (k == (n - 1))
        {
            for (int i = 1; i <= n; i++)
            {
                cout << i << " ";
            }
            cout << endl;
        }
        else if (k == 0)
        {
            for (int i = n; i >= 1; i--)
            {
                cout << i << " ";
            }
            cout << endl;
        }
        else
        {
            // Generate the order
            std::vector<int> order = generateOrder(n, k);

            // Output the result
            //std::cout << "Generated order:";
            for (int i : order)
            {
                std::cout<< i<< " " ;
            }
            std::cout << std::endl;
        }
    }
}

