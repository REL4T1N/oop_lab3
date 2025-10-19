#ifndef FIGUREARRAY_H
#define FIGUREARRAY_H

#include "./figure.h"


class FigureArray {
private:
    size_t _size;
    size_t _capacity;
    Figure** _figures;

    void resize(size_t new_capacity);

public:
    FigureArray();
    ~FigureArray();

    // запрет на копирование, т.к. в тз его нет
    FigureArray(const FigureArray&) = delete;
    FigureArray &operator=(const FigureArray&) = delete;

    // работа с одним элементом массива
    void addFigure(Figure* figure);
    void removeFigure(size_t index);
    Figure* getFigure(size_t index) const;

    // работа со всеми доступными элементами масива
    double totalArea() const;
    void printAllFigures() const;
    void printAllCentersAndAreas() const;
    
    size_t getSize() const;
    void clear();
    bool isEmpty() const;
};


#endif