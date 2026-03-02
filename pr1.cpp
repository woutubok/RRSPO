#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>



int main()
{
    std::vector<int> X;
    std::vector<int> Y;
    std::vector<int> Z;
    int n = 0;


    std::cout << "Enter size of massives: ";
    std::cin >> n;

    if (n <= 0)
        return 55;

    X.resize(n);
    Y.resize(n);



    for (size_t i = 0; i < n; ++i) {
        std::cout << "Enter X[" << i << "]: ";
        std::cin >> X[i];
    }

    for (size_t i = 0; i < n; ++i) {
        std::cout << "Enter Y[" << i << "]: ";
        std::cin >> Y[i];
    }


    int minX = *std::min_element(X.begin(), X.end());
    int maxY = *std::max_element(Y.begin(), Y.end());

    std::copy_if(X.begin(), X.end(), std::back_inserter(Z), [maxY](int x) {
        return x > maxY;
        });

    std::copy_if(Y.begin(), Y.end(), std::back_inserter(Z), [minX](int y) {
        return y < minX;
        });


    std::cout << "Massive Z is: ";
    for (const auto& el : Z) {
        std::cout << el << " ";
    }

    std::cout << "\nPress Enter to leave";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();

    return 0;
}