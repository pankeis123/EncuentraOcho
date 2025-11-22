#include <iostream>
#include <vector>
#include <algorithm>
int main() {
    int N;
    std::cin >> N;

    std::vector<int> numeros(N);
    for (int i = 0; i < N; ++i) {
        std::cin >> numeros[i];
    }
    bool encontrado = std::find(numeros.begin(), numeros.end(), 8) != numeros.end();
    std::cout << (encontrado ? 1 : 0) << std::endl;
    return 0;
}
