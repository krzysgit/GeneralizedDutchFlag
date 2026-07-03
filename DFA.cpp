#include <iostream>
#include <vector>

void move_cyclicly(std::vector<int*>&);
void sort(std::vector<int>& numbers, size_t k) {
    std::vector<int*> pointers(k, numbers.data());

    // the below function moves the elements of the input vectors cycicly to the right

    for (size_t p = 0; p < numbers.size(); ++p) {
        int t = numbers[p];
        std::vector<int*> to_be_cycled;
        for (size_t i = t + 1; i < k; ++i) {
            to_be_cycled.push_back(pointers[i]);
            pointers[i]++;
        }
        to_be_cycled.push_back(&numbers[p]);
        move_cyclicly(to_be_cycled);
    }
}
void move_cyclicly(std::vector<int*>& v) {
    int last = *v[v.size() - 1];
    for (size_t i = 0; i < v.size() - 1; ++i) {
        *v[i + i] = *v[i];
    }
    *v[0] = last;
}

int main() {
    std::vector<int> v = {2, 2, 1, 1, 0, 0};
    std::vector<int> w = {0, 1, 2, 3, 0, 1, 2, 3};

    sort(v, 3);
    sort(w, 4);

    std::vector<std::vector<int>> vectors = {v, w};

    for (auto vector : vectors) {
        for (int i : vector) {
            std::cout << i << " ";
        }
        std::cout << "\n";
    }
}