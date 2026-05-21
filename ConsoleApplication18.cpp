#include <iostream>
#include <vector>
#include <algorithm>
#include <clocale>

using namespace std;

// 1. СОРТИРОВКА ВЕКТОРА


vector<int> sortVector(vector<int> v) {

    sort(v.begin(), v.end());

    return v;
}

// 2. ВЫВОД В ОБРАТНОМ ПОРЯДКЕ


vector<int> reverseVector(vector<int> v) {

    reverse(v.begin(), v.end());

    return v;
}

// 3. СУММА ЭЛЕМЕНТОВ


int sum(vector<int> arr, int n) {

    int s = 0;

    for (int i = 0; i < n; i++) {
        s += arr[i];
    }

    return s;
}


// 4. ЧАСТОТА ЧИСЛА


int findFrequency(vector<int> arr, int x) {

    int count = 0;

    for (int num : arr) {

        if (num == x)
            count++;
    }

    return count;
}



int main() {

    setlocale(LC_ALL, "Russian");

    cout << "===================================="
        << endl;

    cout << "ЗАДАНИЕ 1. STL"
        << endl;

    cout << "===================================="
        << endl;

    // СОРТИРОВКА И REVERSE
    

    vector<int> arr = { 5, 2, 9, 1, 7 };

    vector<int> sorted = sortVector(arr);

    cout << "\n1. Сортировка вектора"
        << endl;

    cout << "Отсортированный вектор: ";

    for (int x : sorted)
        cout << x << " ";

    cout << endl;

    vector<int> reversed =
        reverseVector(sorted);

    cout << "Вектор в обратном порядке: ";

    for (int x : reversed)
        cout << x << " ";

    // СУММА ЭЛЕМЕНТОВ


    cout << "\n\n2. Сумма элементов"
        << endl;

    cout << "Сумма = "
        << sum(arr, arr.size())
        << endl;


    // ЧАСТОТА ЧИСЛА


    vector<int> arr2 =
    { 1, 2, 3, 2, 4, 2, 5 };

    int x = 2;

    cout << "\n3. Частота числа"
        << endl;

    cout << "Частота числа "
        << x
        << " = "
        << findFrequency(arr2, x)
        << endl;

    return 0;
}


#include <iostream>
#include <chrono>
#include <cmath>
#include <clocale>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main() {

    setlocale(LC_ALL, "Russian");

    cout << "===================================="
        << endl;

    cout << "ЗАДАНИЕ 2. БИБЛИОТЕКА EIGEN"
        << endl;

    cout << "===================================="
        << endl;

    // 1. УМНОЖЕНИЕ МАТРИЦ 500x500
 

    const int SIZE = 500;

    MatrixXd A = MatrixXd::Random(SIZE, SIZE);
    MatrixXd B = MatrixXd::Random(SIZE, SIZE);

    auto start =
        chrono::high_resolution_clock::now();

    MatrixXd C = A * B;

    auto end =
        chrono::high_resolution_clock::now();

    chrono::duration<double> duration =
        end - start;

    cout << "\n1. Умножение матриц 500x500"
        << endl;

    cout << "Время выполнения: "
        << duration.count()
        << " секунд" << endl;


    // 2. РЕШЕНИЕ Ax = B


    Matrix3d M;

    M << 2, -1, 0,
        -1, 2, -1,
        0, -1, 2;

    Vector3d V;

    V << 1, 0, 1;

    Vector3d X =
        M.colPivHouseholderQr().solve(V);

    cout << "\n2. Решение матричного уравнения Ax = B"
        << endl;

    cout << X << endl;


    // 3. СКАЛЯРНОЕ ПРОИЗВЕДЕНИЕ И НОРМА


    const int n = 1000;

    VectorXd x = VectorXd::Random(n);
    VectorXd y = VectorXd::Random(n);

    double dotProduct = x.dot(y);

    double normX = x.norm();

    cout << "\n3. Скалярное произведение"
        << endl;

    cout << "Скалярное произведение = "
        << dotProduct << endl;

    cout << "Норма вектора x = "
        << normX << endl;

   
    // 4. ТРАНСПОНИРОВАНИЕ МАТРИЦЫ


    MatrixXd T(2, 3);

    T << 1, 2, 3,
        4, 5, 6;

    cout << "\n4. Транспонирование матрицы"
        << endl;

    cout << "Матрица:" << endl;

    cout << T << endl;

    cout << "\nТранспонированная матрица:"
        << endl;

    cout << T.transpose() << endl;


    // 5. ОБРАТНАЯ МАТРИЦА


    Matrix3d R;

    R << 1, 2, 3,
        0, 1, 4,
        5, 6, 0;

    cout << "\n5. Обратная матрица"
        << endl;

    cout << R.inverse() << endl;

    return 0;
}


#include <iostream>
#include <clocale>
#include <opencv2/opencv.hpp>

using namespace std;

int main() {

    setlocale(LC_ALL, "Russian");


    cv::Mat image =
        cv::imread("image.jpg");


    if (image.empty()) {

        cerr << "Ошибка: не удалось загрузить изображение."
            << endl;

        return -1;
    }


    cv::namedWindow(
        "Исходное изображение",
        cv::WINDOW_NORMAL
    );

    cv::namedWindow(
        "Обработанное изображение",
        cv::WINDOW_NORMAL
    );

    // Перевод в оттенки серого
    cv::Mat grayImage;

    cv::cvtColor(
        image,
        grayImage,
        cv::COLOR_BGR2GRAY
    );

    // Размытие по Гауссу
    cv::Mat blurredImage;

    cv::GaussianBlur(
        grayImage,
        blurredImage,
        cv::Size(5, 5),
        0
    );

    // Отображение изображений
    cv::imshow(
        "Исходное изображение",
        image
    );

    cv::imshow(
        "Обработанное изображение",
        blurredImage
    );

    // Ожидание нажатия клавиши
    cv::waitKey(0);

    return 0;
}