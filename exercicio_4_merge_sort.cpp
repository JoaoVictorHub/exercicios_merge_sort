#include <iostream>
#include <vector>
#include <algorithm>

// Função merge do Merge Sort
void merge(std::vector<int>& arr, int left, int mid, int right) {
    int subArr1_size = mid - left + 1;
    int subArr2_size = right - mid;

    std::vector<int> left_arr(subArr1_size);
    std::vector<int> right_arr(subArr2_size);

    for (int i = 0; i < subArr1_size; ++i) {
        left_arr[i] = arr[left + i];
    }
    for (int j = 0; j < subArr2_size; ++j) {
        right_arr[j] = arr[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = left;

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

    while (i < subArr1_size) {
        arr[k] = left_arr[i];
        i++;
        k++;
    }

    while (j < subArr2_size) {
        arr[k] = right_arr[j];
        j++;
        k++;
    }
}

// Função mergeSort recursiva
void mergeSort(std::vector<int>& arr, int left, int right) {
    if (left >= right) {
        return;
    }
    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

// Algoritmo principal para encontrar a soma X
bool encontraSoma(std::vector<int> v, int x) {
    // Imprime o vetor antes de qualquer operação
    std::cout << "Vetor de entrada: ";
    for (int val : v) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
    std::cout << "Soma desejada: " << x << std::endl;
    
    // Ordena a cópia do vetor usando Merge Sort
    mergeSort(v, 0, v.size() - 1);

    // Utiliza a abordagem de dois ponteiros
    int esquerda = 0;
    int direita = v.size() - 1;

    while (esquerda < direita) {
        int soma_atual = v[esquerda] + v[direita];

        if (soma_atual == x) {
            std::cout << "Encontrada a soma: " << v[esquerda] << " + " << v[direita] << " = " << x << std::endl;
            return true;
        } else if (soma_atual < x) {
            esquerda++;
        } else { // soma_atual > x
            direita--;
        }
    }

    std::cout << "Não foi encontrada uma soma igual a " << x << std::endl;
    return false;
}

// Função principal
int main() {
    std::vector<int> vetor_original_1 = {15, 6, 2, 7, 12, 11, 4, 9};
    int soma_desejada_1 = 13;
    
    std::cout << "--- Teste 1: Vetor de Entrada Original ---\n" << std::endl;
    encontraSoma(vetor_original_1, soma_desejada_1); 

    std::cout << "\n----------------------------------------\n" << std::endl;
    
    std::vector<int> vetor_original_2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int soma_desejada_2 = 20;
    
    std::cout << "--- Teste 2: Vetor de Entrada Ordenado (Merge Sort) ---\n" << std::endl;
    encontraSoma(vetor_original_2, soma_desejada_2);

    return 0;
}