#include "Point.hpp"

int main(void)
{
        Point a(4,0);
        Point b(0,0);
        Point c(0,4);

        Point point(1,2);
        if (bsp(a, b, c, point))
                std::cout << "the point is inside the triangle abc" << std::endl;
        else
            std::cout << "the point is outside the triangle abc" << std::endl; 
}

// int main(void)
// {
//     {
//         std::cout << "Case 1 : Point inside : " << std::endl;
//         std::cout << "            " << std::endl;
//         std::cout << "4 C . . . . " << std::endl;
//         std::cout << "3 | \\ . . . " << std::endl;
//         std::cout << "2 | . \\ . . " << std::endl;
//         std::cout << "1 | P . \\ . " << std::endl;
//         std::cout << "0 B - - - A " << std::endl;
//         std::cout << "  0 1 2 3 4 " << std::endl;

//         Point a(4,0);
//         Point b(0,0);
//         Point c(0,4);

//         Point point(1,1);
//         if (bsp(a, b, c, point))
//                 std::cout << "the point is inside the triangle abc" << std::endl;
//         else
//             std::cout << "the point is outside the triangle abc" << std::endl;
//     }
//     {
//         std::cout << "Case 2 : Point inside : " << std::endl;
//         std::cout << "            " << std::endl;
//         std::cout << "4 C . . . P " << std::endl;
//         std::cout << "3 | \\ . . . " << std::endl;
//         std::cout << "2 | . \\ . . " << std::endl;
//         std::cout << "1 | . . \\ . " << std::endl;
//         std::cout << "0 B - - - A " << std::endl;
//         std::cout << "  0 1 2 3 4 " << std::endl;

//         Point a(4,0);
//         Point b(0,0);
//         Point c(0,4);

//         Point point(4,0);
//         if (bsp(a, b, c, point))
//                 std::cout << "the point is inside the triangle abc" << std::endl;
//         else
//             std::cout << "the point is outside the triangle abc" << std::endl;
//     }
// }