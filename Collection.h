#pragma once
#include <vector>
#include <memory>
#include <algorithm>
#include <numeric>

using namespace std;

template<typename T>
class Collection {
private:
    vector<unique_ptr<T>> elements;

public:
    void add(unique_ptr<T> element){
        elements.push_back(move(element));
    }

    double totalArea(){
        double total = 0.0;
        for (auto& i:elements){
            total += i->Area();
        }
        return total;
    }

    void sortByDescendingArea() {
        sort(elements.begin(), elements.end(), [](const unique_ptr<T>& a, const unique_ptr<T>& b){
            return a->Area() > b->Area();
        });
    }

    auto begin() {
        return elements.begin();
    }

    auto end(){
        return elements.end();
    }
};
