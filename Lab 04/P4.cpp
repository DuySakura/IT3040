#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void print_vector(const vector<int> &a) {
    for (int v : a) cout << v << ' ';
    cout << endl;
}

void delete_even(vector<int> &a) {
    //Tạo một vector phụ chứa các phần tử lẻ của vector a sau đó gán cho a
    vector<int> tmp;
    for (auto i = a.begin(); i != a.end(); ++i){
        if (*i % 2) tmp.push_back(*i);
    }
    a = tmp;
}

void sort_decrease(vector<int> &a) {
    //Sắp xếp vector a theo chiều giảm dần
    sort(a.begin(), a.end(), [](int x, int y){return x > y;});
}

vector<int> merge_vectors(const vector<int> &a, const vector<int> &b) {
    vector<int> res;
    auto i = a.begin(), j = b.begin();
    //Duyệt song song 2 vector và đẩy vào vector kết quả lần lượt các giá trị theo thứ tự không tăng
    while (i != a.end() && j != b.end()){
        if (*i > *j){
            res.push_back(*i);
            ++i;
        } else{
            res.push_back(*j);
            ++j;
        }
    }
    //Nếu đã duyệt hết vector b thì đẩy các phần tử còn lại của vector a vào vector kết quả
    while (i != a.end()){
        res.push_back(*i);
        ++i;
    }
    //Nếu đã duyệt hết vector a thì đẩy các phần tử còn lại của vector b vào vecrtor kết quả
    while (j != b.end()){
        res.push_back(*j);
        ++j;
    }
    return res;
}

int main() {
    int m, n, u;
    std::vector<int> a, b;
    
    std::cin >> m >> n;
    for(int i = 0; i < m; i++){
        std:: cin >> u;
        a.push_back(u);
    }
    for(int i = 0; i < n; i++){
        std:: cin >> u;
        b.push_back(u);
    }

    delete_even(a);
    cout << "Odd elements of a: ";
    print_vector(a);

    delete_even(b);
    cout << "Odd elements of b: ";
    print_vector(b);

    sort_decrease(a);
    cout << "Decreasingly sorted a: ";
    print_vector(a);

    sort_decrease(b);
    cout << "Decreasingly sorted b: ";
    print_vector(b);

    vector<int> c = merge_vectors(a, b);
    cout << "Decreasingly sorted c: ";
    print_vector(c);

    return 0;
}
