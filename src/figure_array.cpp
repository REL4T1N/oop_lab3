#include "../include/figure_array.h"
#include <stdexcept>


FigureArray::FigureArray() : _size(0), _capacity(10) {
    _figures =  new Figure*[_capacity];
    for (size_t i = 0; i < _capacity; i++) {
        _figures[i] = nullptr;
    }
}


FigureArray::~FigureArray() {
    clear();
    delete[] _figures;
}


void FigureArray::resize(size_t new_capacity) {
    Figure** new_figures = new Figure*[new_capacity];

    for (size_t i = 0; i < _size; i++) {
        new_figures[i] = _figures[i];
    }
    for (size_t i = _size; i < new_capacity; i++) {
        new_figures[i] = nullptr;
    }

    delete[] _figures;
    _figures = new_figures;
    _capacity = new_capacity;
}


void FigureArray::addFigure(Figure *figure) {
    if (_size >= _capacity) {
        resize(_capacity * 2);
    }

    _figures[_size] = figure;
    _size++;
}


void FigureArray::removeFigure(size_t index) {
    if (index >= _size) {
        throw std::out_of_range("Index out of range");
    }
    delete _figures[index];
    for (size_t i = index; i < _size - 1; i++) {
        _figures[i] = _figures[i + 1];
    }
    _figures[_size - 1] = nullptr;
    _size--;
}


Figure* FigureArray::getFigure(size_t index) const {
    if (index >= _size) {
        throw std::out_of_range("Index out of range");
    }
    return _figures[index];
}


double FigureArray::totalArea() const {
    double res = 0.0;
    for (size_t i = 0; i < _size; i++) {
        res += _figures[i]->area();
    }
    return res;
}


void FigureArray::printAllFigures() const {
    for (size_t i = 0; i < _size; i++) {
        std::cout << "Figure: " << i << " : " << *_figures[i] << std::endl;
    }
}


void FigureArray::printAllCentersAndAreas() const {
    for (size_t i = 0; i < _size; i++) {
        std::cout << "Figure: " << i << " : ";
        std::cout << "Center: " << _figures[i]->geomCenter();
        std::cout << " | Area: " << _figures[i]->area() << std::endl;
    }
}


size_t FigureArray::getSize() const {
    return _size;
}


void FigureArray::clear() {
    for (size_t i = 0; i < _size; i++) {
        delete _figures[i];
        _figures[i] = nullptr;
    }
    _size = 0;
}


bool FigureArray::isEmpty() const {
    return _size == 0;
}