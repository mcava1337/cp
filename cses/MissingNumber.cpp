#include <iostream>

int main()
{
    long long n;
    std::cin >> n;

    long long s = 0;
    for (long long i = 0; i < n - 1; i++)
    {
        long long k;
        std::cin >> k;
        s += k;
    }

    long long sum = (n * (n + 1)) / 2;
    std::cout << sum - s << '\n';

    return 0;
}