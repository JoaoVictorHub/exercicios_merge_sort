#include <iostream>
#include <vector>
#include <algorithm>

// Função para unir dois vetores ordenados em um novo vetor ordenado
std::vector<int> merge_vectors(const std::vector<int>& vec1, const std::vector<int>& vec2) {
    std::vector<int> merged_vec;
    int i = 0; // Índice do primeiro vetor
    int j = 0; // Índice do segundo vetor

    // Compara e adiciona elementos de ambos os vetores
    while (i < vec1.size() && j < vec2.size()) {
        if (vec1[i] <= vec2[j]) {
            merged_vec.push_back(vec1[i]);
            i++;
        } else {
            merged_vec.push_back(vec2[j]);
            j++;
        }
    }

    // Adiciona elementos restantes do primeiro vetor
    while (i < vec1.size()) {
        merged_vec.push_back(vec1[i]);
        i++;
    }

    // Adiciona elementos restantes do segundo vetor
    while (j < vec2.size()) {
        merged_vec.push_back(vec2[j]);
        j++;
    }
    return merged_vec;
}

// Função principal
int main() {
    // Defini os dois sub-vetores
    std::vector<int> vec1 = {3, 5, 7, 10, 11, 12};
    std::vector<int> vec2 = {4, 6, 8, 9, 11, 13, 14};

    std::cout << "Vetor 1: ";
    for (int val : vec1) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    std::cout << "Vetor 2: ";
    for (int val : vec2) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Chama a função para unir os dois vetores
    std::vector<int> merged_result = merge_vectors(vec1, vec2);

    std::cout << "\nVetor após a uniao (merge):" << std::endl;
    for (int val : merged_result) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    return 0;
}