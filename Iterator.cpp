#include <iostream>
#include <string>
#include <vector>

// Forward declaration of the Iterator class
class StringIterator;

// Collection class that holds a list of strings
class StringCollection {
public:
    void add(const std::string& str) {
        strings.push_back(str);
    }

    // Method to create an iterator
    StringIterator* createIterator();

    size_t size() const {
        return strings.size();
    }

    const std::string& get(size_t index) const {
        return strings[index];
    }

private:
    std::vector<std::string> strings; // Internal storage for strings
};

// Iterator class for traversing the StringCollection
class StringIterator {
public:
    StringIterator(const StringCollection& collection)
        : collection(collection), index(0) {}

    bool hasNext() const {
        return index < collection.size();
    }

    const std::string& next() {
        return collection.get(index++);
    }

private:
    const StringCollection& collection; // Reference to the collection
    size_t index; // Current index in the collection
};

// Implementation of the createIterator method
StringIterator* StringCollection::createIterator() {
    return new StringIterator(*this);
}

int main() {
    // Create a collection and add some strings
    StringCollection collection;
    collection.add("test");
    collection.add("example");
    collection.add("iterator");

    // Create an iterator for the collection
    StringIterator* iterator = collection.createIterator();

    // Use the iterator to traverse the collection
    while (iterator->hasNext()) {
        std::cout << iterator->next() << std::endl; // Output each string
    }

    // Clean up the iterator
    delete iterator;

    return 0;
}