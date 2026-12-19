#include "RPN.hpp"
#include <stack>

//orthodox canonical form
//default constructor
RPN::RPN()
{
}

//copy constructor
RPN::RPN(const RPN& other)
{
    (void)other;
}

//copy assignment operator
RPN& RPN::operator=(const RPN& other)
{
    (void)other;
    return *this;
}

//destructor
RPN::~RPN()
{
}

//member function
int RPN::calculate(const std::string& expression)
{
    std::stack<int> stack; //LiFo
    for (size_t i = 0; i < expression.length(); ++i)
    {
        if (expression[i] == ' ')
            continue;
        if (std::isdigit(expression[i]) && (expression[i + 1] == ' ' || expression[i + 1] == '\0'))
            stack.push(expression[i] - '0');
        else
        {
            if (stack.size() < 2)
                throw std::invalid_argument("Error : invalide input !");
            int n2 = stack.top();
            stack.pop();
            int n1 = stack.top();
            stack.pop();
            switch (expression[i])
            {
                case '+':
                    stack.push(n1 + n2);
                    break;
                case '-':
                    stack.push(n1 - n2);
                    break;
                case '*':
                    stack.push(n1 * n2);
                    break;
                case '/':
                {
                    if (n2 == 0)
                        throw std::invalid_argument("Error : Can't divise 0 !");
                    stack.push(n1 / n2);
                    break;
                }
                default:
                    throw std::invalid_argument("Error : invalide input !");
            }
        }
    }
    if (stack.size() != 1)
        throw std::invalid_argument("Error : invalide input !");
    return stack.top();
}