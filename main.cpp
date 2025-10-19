#include "./include/trapezoid.h"
#include "./include/rhomb.h"
#include "./include/pentagon.h"
#include "./include/figure_array.h"


int main() {
    FigureArray figures;
    
    std::cout << "=== DEMONSTRATION ===" << std::endl;
    
    // Добавляем по 2 фигуры каждого типа
    std::cout << "\n1. Adding figures to array..." << std::endl;
    
    // Ромбы
    figures.addFigure(new Rhomb{
        Point(0, 2), Point(2, 0), Point(0, -2), Point(-2, 0)
    });
    figures.addFigure(new Rhomb{
        Point(1, 1), Point(2, 0), Point(1, -1), Point(0, 0)
    });
    
    // Трапеции
    figures.addFigure(new Trapezoid{
        Point(0, 0), Point(4, 0), Point(3, 3), Point(1, 3)
    });
    figures.addFigure(new Trapezoid{
        Point(1, 1), Point(5, 1), Point(4, 4), Point(2, 4)
    });
    
    // Пятиугольники
    figures.addFigure(new Pentagon{
        Point(0, 2), Point(2, 1), Point(1, -1), Point(-1, -1), Point(-2, 1)
    });
    figures.addFigure(new Pentagon{
        Point(0, 1), Point(1, 0), Point(0, -1), Point(-1, 0), Point(-0.5, 0.5)
    });

    std::cout << "Added " << figures.getSize() << " figures" << std::endl;
    

    // Демонстрация работы
    std::cout << "\n2. All figures (vertices):" << std::endl;
    figures.printAllFigures();
    
    std::cout << "\n3. Centers and areas:" << std::endl;
    figures.printAllCentersAndAreas();
    
    std::cout << "\n4. Total area: " << figures.totalArea() << std::endl;
    

    // Демонстрация удаления
    std::cout << "\n5. Removing figure at index 2..." << std::endl;
    figures.removeFigure(2);
    std::cout << "Remaining figures: " << figures.getSize() << std::endl;
    
    std::cout << "\n6. Final centers and areas:" << std::endl;
    figures.printAllCentersAndAreas();
    
    std::cout << "\n7. Final total area: " << figures.totalArea() << std::endl;
    
    std::cout << "\n=== DEMONSTRATION COMPLETE ===" << std::endl;
    
    
    return 0;
}