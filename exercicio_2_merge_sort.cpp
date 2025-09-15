#include <iostream>
#include <vector>
#include <algorithm>

// Função para unir dois sub-vetores ordenados
void merge(std::vector<int>& arr, int left, int mid, int right) {
    int subArr1_size = mid - left + 1;
    int subArr2_size = right - mid;

    // Cria vetores temporários para os dois sub-vetores
    std::vector<int> left_arr(subArr1_size);
    std::vector<int> right_arr(subArr2_size);

    // Copia os dados para os vetores temporários
    for (int i = 0; i < subArr1_size; ++i) {
        left_arr[i] = arr[left + i];
    }
    for (int j = 0; j < subArr2_size; ++j) {
        right_arr[j] = arr[mid + 1 + j];
    }

    // Unifica os vetores temporários de volta para o vetor original `arr`
    int i = 0; // Índice do primeiro sub-vetor
    int j = 0; // Índice do segundo sub-vetor
    int k = left; // Índice do vetor unido

    while (i < subArr1_size && j < subArr2_size) {
        if (left_arr[i] <= right_arr[j]) {
            arr[k] = left_arr[i];
            i++;
        } else {
            arr[k] = right_arr[j];
            j++;
        }
        k++;
    }

    // Copia os elementos restantes de left_arr[], se houver
    while (i < subArr1_size) {
        arr[k] = left_arr[i];
        i++;
        k++;
    }

    // Copia os elementos restantes de right_arr[], se houver
    while (j < subArr2_size) {
        arr[k] = right_arr[j];
        j++;
        k++;
    }
}

// Função principal do Merge Sort
void mergeSort(std::vector<int>& arr, int left, int right) {
    // Caso base da recursão: se o sub-vetor tiver 1 elemento ou menos, ele já está ordenado
    if (left >= right) {
        return;
    }

    // Encontra o ponto médio do vetor
    int mid = left + (right - left) / 2;

    // Chama o mergeSort recursivamente para a primeira e segunda metade
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);

    // Une as duas metades ordenadas
    merge(arr, left, mid, right);
}

// Função principal
int main() {
    // Vetor a ser ordenado
    std::vector<int> arr = {30, 45, 21, 20, 6, 715, 100, 65, 33};
    int n = arr.size();

    std::cout << "Vetor original:" << std::endl;
    for (int val : arr) {
        std::cout << val << " ";
    }
    std::cout << std::endl;

    // Chama o mergeSort para ordenar o vetor
    mergeSort(arr, 0, n - 1);

    std::cout << "\nVetor ordenado com Merge Sort:" << std::endl;
    for (int val : arr) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    return 0;
}