//задание 1
#define_CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<locale.h>
#defineMAX_VERTICES 100


structNode{
int vertex;
structNode* next;
};


structNode* createNode(intv) {
    structNode* newNode = (structNode*)malloc(sizeof(structNode));
    newNode->vertex = v;
    newNode->next = NULL;
    returnnewNode;
}


voidgenerateAdjacencyMatrix(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {

    for (inti = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            matrix[i][j] = 0;
        }
    }


    for (inti = 0; i < vertices; i++) {
        for (int j = i + 1; j < vertices; j++) {
            int edge = rand() % 2;
            matrix[i][j] = edge;
            matrix[j][i] = edge;
        }
    }
}


voidmatrixToAdjacencyList(intmatrix[MAX_VERTICES][MAX_VERTICES],
    structNode* adjList[MAX_VERTICES], intvertices) {
    for (inti = 0; i < vertices; i++) {
        adjList[i] = NULL;
        for (int j = 0; j < vertices; j++) {
            if (matrix[i][j] == 1) {
                structNode* newNode = createNode(j);
                newNode->next = adjList[i];
                adjList[i] = newNode;
            }
        }
    }
}


voidprintMatrix(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    printf("Матрица смежности графа G:\n");
    printf("   ");
    for (inti = 0; i < vertices; i++) {
        printf("%2d ", i);
    }
    printf("\n");

    for (inti = 0; i < vertices; i++) {
        printf("%2d ", i);
        for (int j = 0; j < vertices; j++) {
            printf("%2d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Функция для вывода списков смежности
voidprintAdjacencyList(structNode* adjList[MAX_VERTICES], intvertices) {
    printf("Списки смежности графа G:\n");
    for (inti = 0; i < vertices; i++) {
        printf("Вершина %d: ", i);
        structNode* temp = adjList[i];
        while (temp != NULL) {
            printf("%d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }
    printf("\n");
}

voidDFS_matrix(intv, intmatrix[MAX_VERTICES][MAX_VERTICES], boolNUM[], intsize_G) {

    NUM[v] = true;


    printf("%d ", v);

    for (inti = 0; i < size_G; i++) {

        if (matrix[v][i] == 1 && NUM[i] == false) {

            DFS_matrix(i, matrix, NUM, size_G);
        }
    }
}

voidDFS_list(intv, structNode* adjList[MAX_VERTICES], boolNUM[], intsize_G) {

    NUM[v] = true;

    printf("%d ", v);

    structNode* temp = adjList[v];
    while (temp != NULL) {
        inti = temp->vertex;

        if (NUM[i] == false) {

            DFS_list(i, adjList, NUM, size_G);
        }
        temp = temp->next;
    }
}

voidtraverseGraphMatrix(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    bool NUM[MAX_VERTICES];


    for (inti = 0; i < vertices; i++) {
        NUM[i] = false;
    }

    printf("Порядок обхода вершин (матрица смежности): ");


    for (int v = 0; v < vertices; v++) {
        if (NUM[v] == false) {

            DFS_matrix(v, matrix, NUM, vertices);
        }
    }
    printf("\n");
}

voidtraverseGraphList(structNode* adjList[MAX_VERTICES], intvertices) {
    bool NUM[MAX_VERTICES];


    for (inti = 0; i < vertices; i++) {
        NUM[i] = false;
    }

    printf("Порядок обхода вершин (списки смежности): ");

    for (int v = 0; v < vertices; v++) {
        if (NUM[v] == false) {

            DFS_list(v, adjList, NUM, vertices);
        }
    }
    printf("\n");
}


voidfreeAdjacencyList(structNode* adjList[MAX_VERTICES], intvertices) {
    for (inti = 0; i < vertices; i++) {
        structNode* temp = adjList[i];
        while (temp != NULL) {
            structNode* toDelete = temp;
            temp = temp->next;
            free(toDelete);
        }
    }
}

intmain() {
    setlocale(LC_ALL, "Rus");
    int vertices;
    intadjacencyMatrix[MAX_VERTICES][MAX_VERTICES];
    structNode* adjacencyList[MAX_VERTICES];


    srand(time(NULL));

    printf("Введите количество вершин в графе (максимум %d): ", MAX_VERTICES);
    scanf("%d", &vertices);

    if (vertices <= 0 || vertices > MAX_VERTICES) {
        printf("Некорректное количество вершин!\n");
        return 1;
    }

    generateAdjacencyMatrix(adjacencyMatrix, vertices);

    printMatrix(adjacencyMatrix, vertices);

    traverseGraphMatrix(adjacencyMatrix, vertices);

    matrixToAdjacencyList(adjacencyMatrix, adjacencyList, vertices);

    printAdjacencyList(adjacencyList, vertices);

    traverseGraphList(adjacencyList, vertices);

    freeAdjacencyList(adjacencyList, vertices);

    return 0;
}

//Задание 2:
#define_CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<locale.h>
#include<stdbool.h>
#defineMAX_VERTICES 100

structStack{
int data[MAX_VERTICES];
int top;
};

voidinitStack(structStack* s) {
    s->top = -1;
}

// Проверка на пустоту стека
boolisEmpty(structStack* s) {
    returns->top == -1;
}

// Добавление элемента в стек
voidpush(structStack* s, intvalue) {
    if (s->top < MAX_VERTICES - 1) {
        s->data[++(s->top)] = value;
    }
}

// Извлечениеэлементаизстека
intpop(structStack* s) {
    if (!isEmpty(s)) {
        returns->data[(s->top)--];
    }
    return -1;
}

// Функция для генерации матрицы смежности
voidgenerateAdjacencyMatrix(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    for (inti = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            matrix[i][j] = 0;
        }
    }

    for (inti = 0; i < vertices; i++) {
        for (int j = i + 1; j < vertices; j++) {
            int edge = rand() % 2;
            matrix[i][j] = edge;
            matrix[j][i] = edge;
        }
    }
}

// Функция для вывода матрицы смежности
voidprintMatrix(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    printf("Матрица смежности графа G:\n");
    printf("   ");
    for (inti = 0; i < vertices; i++) {
        printf("%2d ", i);
    }
    printf("\n");

    for (inti = 0; i < vertices; i++) {
        printf("%2d ", i);
        for (int j = 0; j < vertices; j++) {
            printf("%2d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

// Рекурсивная функция обхода в глубину
voidDFS_recursive(intv, intmatrix[MAX_VERTICES][MAX_VERTICES], boolvisited[], intsize_G) {
    visited[v] = true;
    printf("%d ", v);

    for (inti = 0; i < size_G; i++) {
        if (matrix[v][i] == 1 && !visited[i]) {
            DFS_recursive(i, matrix, visited, size_G);
        }
    }
}

// Нерекурсивнаяфункцияобходавглубину
voidDFS_iterative(intstart, intmatrix[MAX_VERTICES][MAX_VERTICES], boolvisited[], intsize_G) {
    structStackstack;
    initStack(&stack);

    push(&stack, start);

    while (!isEmpty(&stack)) {
        int current = pop(&stack);

        if (!visited[current]) {
            visited[current] = true;
            printf("%d ", current);

            // Добавляем смежные вершины в обратном порядке для сохранения последовательности
            for (inti = size_G - 1; i >= 0; i--) {
                if (matrix[current][i] == 1 && !visited[i]) {
                    push(&stack, i);
                }
            }
        }
    }
}

// Обходграфарекурсивнымметодом
voidtraverseRecursive(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    bool visited[MAX_VERTICES] = { false };
    printf("Рекурсивный DFS: ");
    for (int v = 0; v < vertices; v++) {
        if (!visited[v]) {
            DFS_recursive(v, matrix, visited, vertices);
        }
    }
    printf("\n");
}

// Обход графа нерекурсивным методом
voidtraverseIterative(intmatrix[MAX_VERTICES][MAX_VERTICES], intvertices) {
    bool visited[MAX_VERTICES] = { false };
    printf("Нерекурсивный DFS: ");
    for (int v = 0; v < vertices; v++) {
        if (!visited[v]) {
            DFS_iterative(v, matrix, visited, vertices);
        }
    }
    printf("\n");
}

intmain() {
    setlocale(LC_ALL, "Rus");
    int vertices;
    intadjacencyMatrix[MAX_VERTICES][MAX_VERTICES];

    srand(time(NULL));

    printf("Введите количество вершин в графе (максимум %d): ", MAX_VERTICES);
    scanf("%d", &vertices);

    if (vertices <= 0 || vertices > MAX_VERTICES) {
        printf("Некорректное количество вершин!\n");
        return 1;
    }

    generateAdjacencyMatrix(adjacencyMatrix, vertices);
    printMatrix(adjacencyMatrix, vertices);

    // Сравнениеметодов
    traverseRecursive(adjacencyMatrix, vertices);
    traverseIterative(adjacencyMatrix, vertices);

    return 0;
}
