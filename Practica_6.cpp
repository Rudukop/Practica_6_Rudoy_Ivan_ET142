#include <iostream>
#include <string>

using namespace std;

// Task 1
//Дана матрица точек размером NxM.Известны размеры квадратной матрицы
//KxK(K < N, K < M).Вывести на экран все квадратные матрицы, полученные из
//исходной матрицы.

//int main() {
//	int N = 0, M = 0, K = 0;
//	int count = 0;
//	setlocale(LC_ALL, "");
//	cout << "Введите размеры матрицы:\n";
//	cout << "Введите N: ";
//	cin >> N;
//	cout << "Введите M: ";
//	cin >> M;
//	if (N == 0 || M == 0) {
//		cout << "Матрицы ошибочны";
//		return 1;
//	}
//	cout << "Введите размеры подматрицы K: ";
//	cin >> K;
//	if (K >= N || K >= M || K == 0) {
//		cout << "Размеры подматрицы ошибочны!" << endl;
//		return 1;
//	}
//
//	int** matrix = new int* [N];
//	for (int i = 0; i < N; i++) {
//		matrix[i] = new int[M];
//	}
//	
//	srand(time(0));
//	for (int i = 0; i < N; i++) {
//		for (int j = 0; j < M; j++) {
//			matrix[i][j] = rand() % 100;
//			cout << matrix[i][j] << "\t";
//		}
//		cout << endl;
//	}
//
//	//Количество подматриц = (N - K + 1) * (M - K + 1)
//	for (int startRow = 0; startRow <= N - K; startRow++) {
//		for (int startCol = 0; startCol <= M - K; startCol++) {
//
//			count++;
//			std::cout << "Подматрица " << count << endl;
//
//			for (int i = 0; i < K; i++) {          
//				for (int j = 0; j < K; j++) {
//					cout << matrix[startRow + i][startCol + j] << "\t";
//				}
//				cout << std::endl;
//			}
//			cout << std::endl;
//		}
//	}
//
//	cout <<  "Число подматриц:" << count;
//
//	for (int i = 0; i < N; i++) {
//		delete[] matrix[i];                
//	}
//	delete[] matrix;
//}

// Task 2
//В тексте представлены шестнадцатеричные коды цветов.Примеры цветов :
//#f6F601, #000000, #fff, #A8A8A8.Вывести на экран все цвета, встречающиеся
//в тексте

int main() {
    setlocale(LC_ALL, "");

    string text;
    cout << "Введите текст : ";
    getline(cin, text);

    cout << "\nНайденные цвета:\n";
    bool found = false;

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '#') {
            // Проверяем, что после # есть минимум 6 символов
            if (i + 6 < text.length()) {
                string color = "#";
                bool valid = true;

                // Проверяем следующие 6 символов
                for (int j = 1; j <= 6; j++) {
                    char c = text[i + j];
                    

                    // Проверка: должна быть цифра или буква A-F/a-f
                    if (!((c >= '0' && c <= '9') ||
                        (c >= 'A' && c <= 'F') ||
                        (c >= 'a' && c <= 'f'))) {
                        valid = false;
                    }

                    color += c;
                }

                // Если все символы корректны - выводим цвет
                if (valid) {
                    cout << color << endl;
                    found = true;
                    i += 6;  // пропускаем обработанные символы
                }
            }
        }
    }

    if (!found) {
        cout << "Цвета не найдены\n";
    }

    return 0;
}