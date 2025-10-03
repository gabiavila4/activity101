//
//  main.cpp
//  activity101
//
//  Created by Gabriela Avila on 10/1/25.
//

#include <iostream>
#include <cassert>
using namespace std;


class C {
private:
    function<int(int, int)> func;
    int count;
    int resultPrev;
    
public:
    C(function<int(int, int)> f){
        func = f;
        count = 0;
        
    }
    
    int apply(int x, int y){
        count ++;
        resultPrev = func(x,y);
        return func(x,y);
    }
    int getResult(){
        return resultPrev;
    }
    int getCount(){
        return count;
    }

};

int add(int x, int y){
    return x + y;
};
int multiply(int x, int y){
    return x * y;
};
int subtract(int x, int y){
    return x - y;
}

int main() {
    function <int(int, int)> func;
    func = add;
    
    C c1 = C(func);

    assert(c1.apply(2, 4) == 6);
    assert(c1.apply(17, 4) == 21);
    assert(c1.getResult() == 21);
    assert(c1.getCount() == 2);
    assert(c1.apply(32, 1) == 33);
    assert(c1.getCount() == 3);
    
    func = multiply;
    C c2 = C(func);
    assert(c2.apply(5, 4) == 20);
    assert(c2.getCount() == 1);
    assert(c2.apply(10, 41) == 410);
    assert(c2.getResult() == 410);
    assert(c2.apply(32, 2) == 64);
    assert(c2.getCount() == 3);
    
    func = subtract;
    C c3 = C(func);
    assert(c3.apply(100, 4) == 96);
    assert(c3.apply(2, 10) == -8);
    assert(c3.apply(10, 41) == -31);
    assert(c3.getResult() == -31);
    assert(c3.apply(32, 2) == 30);
    assert(c3.getCount() == 4);
    assert(c3.getResult() == 30);
    
    }
