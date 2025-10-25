//#include <iostream>
//#include <stdexcept>
//using namespace std;
//
//template <typename T>
//class Array {
//private:
//    T* data;
//    int size;
//    int count;
//    int grow;
//
//public:
//    Array(int size = 0, int grow = 1) : data(nullptr), size(0), count(0), grow(grow) {
//        if (size > 0) {
//            this->size = size;
//            data = new T[size];
//        }
//    }
//
//    ~Array() {
//        delete[] data;
//    }
//
//    Array(const Array& other) {
//        size = other.size;
//        count = other.count;
//        grow = other.grow;
//        data = new T[size];
//        for (int i = 0; i < count; i++)
//            data[i] = other.data[i];
//    }
//
//    Array& operator=(const Array& other) {
//        if (this == &other) return *this;
//        delete[] data;
//        size = other.size;
//        count = other.count;
//        grow = other.grow;
//        data = new T[size];
//        for (int i = 0; i < count; i++)
//            data[i] = other.data[i];
//        return *this;
//    }
//
//    int GetSize() const {
//        return size;
//    }
//
//    void SetSize(int newSize, int newGrow = 1) {
//        if (newSize < 0)
//            throw runtime_error("Size cannot be negative");
//        T* newData = nullptr;
//        if (newSize > 0)
//            newData = new T[newSize];
//
//        int elementsToCopy = (newSize < count) ? newSize : count;
//        for (int i = 0; i < elementsToCopy; i++)
//            newData[i] = data[i];
//
//        delete[] data;
//        data = newData;
//        size = newSize;
//        if (count > newSize) count = newSize;
//        grow = newGrow;
//    }
//
//    int GetUpperBound() const {
//        return count > 0 ? count - 1 : -1;
//    }
//
//    bool IsEmpty() const {
//        return count == 0;
//    }
//
//    void FreeExtra() {
//        if (count < size) {
//            T* newData = nullptr;
//            if (count > 0)
//                newData = new T[count];
//            for (int i = 0; i < count; i++)
//                newData[i] = data[i];
//            delete[] data;
//            data = newData;
//            size = count;
//        }
//    }
//
//    void RemoveAll() {
//        delete[] data;
//        data = nullptr;
//        size = 0;
//        count = 0;
//    }
//
//    T GetAt(int index) const {
//        if (index < 0 || index >= count)
//            throw out_of_range("Index out of range");
//        return data[index];
//    }
//
//    void SetAt(int index, const T& value) {
//        if (index < 0 || index >= count)
//            throw out_of_range("Index out of range");
//        data[index] = value;
//    }
//
//    T& operator[](int index) {
//        if (index < 0 || index >= count)
//            throw out_of_range("Index out of range");
//        return data[index];
//    }
//
//    const T& operator[](int index) const {
//        if (index < 0 || index >= count)
//            throw out_of_range("Index out of range");
//        return data[index];
//    }
//
//    void Add(const T& value) {
//        if (count >= size)
//            SetSize(size + grow, grow);
//        data[count++] = value;
//    }
//
//    void Append(const Array& other) {
//        for (int i = 0; i < other.count; i++)
//            Add(other.data[i]);
//    }
//
//    T* GetData() {
//        return data;
//    }
//
//    void InsertAt(int index, const T& value) {
//        if (index < 0 || index > count)
//            throw out_of_range("Index out of range");
//        if (count >= size)
//            SetSize(size + grow, grow);
//
//        for (int i = count; i > index; i--)
//            data[i] = data[i - 1];
//
//        data[index] = value;
//        count++;
//    }
//
//    void RemoveAt(int index, int num = 1) {
//        if (index < 0 || index >= count)
//            throw out_of_range("Index out of range");
//        if (num <= 0) return;
//        if (index + num > count)
//            num = count - index;
//        for (int i = index; i < count - num; i++)
//            data[i] = data[i + num];
//        count -= num;
//    }
//
//    void Print() const {
//        cout << "[ ";
//        for (int i = 0; i < count; i++)
//            cout << data[i] << " ";
//        cout << "]" << endl;
//    }
//};
//
//int main() {
//    int size, grow;
//    cout << "Enter initial array size: ";
//    cin >> size;
//    cout << "Enter grow value: ";
//    cin >> grow;
//
//    Array<int> arr(size, grow);
//
//    int n;
//    cout << "Enter number of elements to add (<= " << size << "): ";
//    cin >> n;
//
//    cout << "Enter " << n << " elements:\n";
//    for (int i = 0; i < n; i++) {
//        int value;
//        cin >> value;
//        arr.Add(value);
//    }
//
//    cout << "\nYour array: ";
//    arr.Print();
//
//    cout << "\nArray size: " << arr.GetSize() << endl;
//    cout << "Upper bound: " << arr.GetUpperBound() << endl;
//    cout << "Is empty: " << (arr.IsEmpty() ? "Yes" : "No") << endl;
//
//    int index, value;
//    cout << "\nEnter index and value to insert: ";
//    cin >> index >> value;
//    arr.InsertAt(index, value);
//    cout << "Array after insertion: ";
//    arr.Print();
//
//    cout << "\nEnter index to remove element: ";
//    cin >> index;
//    arr.RemoveAt(index);
//    cout << "Array after removal: ";
//    arr.Print();
//
//    cout << "\nFree extra memory...\n";
//    arr.FreeExtra();
//    cout << "Array size after FreeExtra: " << arr.GetSize() << endl;
//
//    cout << "\nRemove all elements...\n";
//    arr.RemoveAll();
//    cout << "Is empty: " << (arr.IsEmpty() ? "Yes" : "No") << endl;
//
//    return 0;
//}
