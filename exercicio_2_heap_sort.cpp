#include <iostream>
#include <vector>
#include <algorithm>

// Função para garantir que a subárvore com raiz no índice i seja uma max-heap
void maxHeapify(std::vector<int>& arr, int n, int i) {
    int maior = i; // Inicializa o maior como a raiz
    int filhoEsquerdo = 2 * i + 1;
    int filhoDireito = 2 * i + 2;

    // Se o filho esquerdo for maior que a raiz
    if (filhoEsquerdo < n && arr[filhoEsquerdo] > arr[maior]) {
        maior = filhoEsquerdo;
    }

    // Se o filho direito for maior que o maior até agora
    if (filhoDireito < n && arr[filhoDireito] > arr[maior]) {
        maior = filhoDireito;
    }

    // Se o maior não for a raiz
    if (maior != i) {
        std::swap(arr[i], arr[maior]);

        // Chama recursivamente o heapify na subárvore afetada
        maxHeapify(arr, n, maior);
    }
}

// Função para construir a max-heap a partir de um vetor
void buildMaxHeap(std::vector<int>& arr) {
    int n = arr.size();

    // Começa a partir do último nó pai e vai até o primeiro
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

// Função principal do HeapSort
void heapSort(std::vector<int>& arr) {
    int n = arr.size();

    // Constrói a max-heap (se o vetor ainda não for uma)
    buildMaxHeap(arr);

    // Extrai elementos um por um da heap
    for (int i = n - 1; i > 0; i--) {
        // Troca o elemento raiz (maior) com o último elemento
        std::swap(arr[0], arr[i]);
        maxHeapify(arr, i, 0);
    }
}

// Função para imprimir o vetor
void imprimirVetor(const std::vector<int>& arr) {
    for (int elemento : arr) {
        std::cout << elemento << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> A = {12, 11, 13, 5, 6, 7};

    std::cout << "Vetor original: ";
    imprimirVetor(A);

    buildMaxHeap(A);
    std::cout << "\nVetor após a construção da max-heap: ";
    imprimirVetor(A);

    // HeapSort para ordenar o vetor
    heapSort(A);
    std::cout << "\nVetor após o HeapSort (ordenado em ordem crescente): ";
    imprimirVetor(A);

    return 0;
}