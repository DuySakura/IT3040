#include <iostream>
#include <map>

using namespace std;

template<class T>
map<T, double> fuzzy_set_union(const map<T, double> &a, const map<T, double> &b) {
    //Gán res bằng a
    map<T, double> res = a;
    //Đưa các phần tử của tập hợp b vào res, cập nhật độ thuộc bằng max độ thuộc hiện tại và độ thuộc của phần tử của b
    for (auto x : b) res[x.first] = max(res[x.first], x.second);
    return res;
}

template<class T>
map<T, double> fuzzy_set_intersection(const map<T, double> &a, const map<T, double> &b) {
    map<T, double> res;
    auto i = a.begin(), j = b.begin();
    //Duyệt song song và tìm các phần tử chung của 2 tập hợp a và b
    //Khi tìm được thì đẩy vào res và cập nhật độ thuộc của phần tử đó bằng min độ thuộc của phần tử đó của a và của b
    while (i != a.end() && j != b.end()){
        if (i->first < j->first) ++i;
        else if (i->first > j->first) ++j;
        else{
            res[i->first] = min(i->second, j->second);
            ++i;
            ++j;
        }
    }
    return res;
}

template<class T>
void print_fuzzy_set(const std::map<T, double> &a) {
    cout << "{ ";
    for (const auto &x : a) {
        std::cout << "(" << x.first << ", " << x.second << ") ";
    }
    cout << "}";
    std::cout << std::endl;
}

int main() {
    std::map<int, double> a = {{1, 0.2}, {2, 0.5}, {3, 1}, {4, 0.6}, {5, 0.7}};
    std::map<int, double> b = {{1, 0.5}, {2, 0.4}, {4, 0.9}, {5, 0.4}, {6, 1}};
    std::cout << "A = "; print_fuzzy_set(a);
    std::cout << "B = "; print_fuzzy_set(b);
    std::map<int, double> c = fuzzy_set_union(a, b);
    std::map<int, double> d = fuzzy_set_intersection(a, b);
    std::cout << "Union: "; print_fuzzy_set(c);
    std::cout << "Intersection: "; print_fuzzy_set(d);
}
