#ifndef MyFunc_h
#define MyFunc_h

class MyFunc
{
public:    

    MyFunc() = default;

    void operator()(int el) {
        if(el % 3 == 0) {
            sum += el;
            ++count;
        }
    }

    int get_sum() const{
        return sum;
    }
    int get_count() const{
        return count;
    }


private:
    int sum{0};
    int count{0};
};

#endif