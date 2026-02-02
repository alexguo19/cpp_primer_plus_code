#include "exercise4.h"
#include<iostream>

namespace SALES
{
    Sales::Sales(const double arr[], int n)
    {
        double min, max, total = 0.0;
        for (int i = 0; i < QUARTERS; i++)
        {
            if(n > i)
            {
                sales[i] = arr[i];
            }
            else
            {
                sales[i] = 0.0;
            }
            total += sales[i];
        }
        max = min = sales[0];
        for (int i = 1; i < n && i < QUARTERS; i++)
        {
            if (sales[i] > max)
                max = sales[i];
            if (sales[i] < min)
                min = sales[i];
        }
        s_max = max;
        s_min = min;
        average = (n < QUARTERS) ? total/n : total/QUARTERS;
    }
    void Sales::setSales()
    {
        double arr[QUARTERS];
        for(int i = 0; i < QUARTERS; i++)
        {
            std::cout << "Enter sales #" << i+1 << ": ";
            std::cin >> arr[i];
        }
        Sales tmp(arr, QUARTERS);
        *this = tmp;
    }
    void Sales::showSales() const
    {
        for(int i = 0; i < QUARTERS; i++){
            std::cout << "sales #" << i+1 << ": " << sales[i] << std::endl;
        }
        std::cout << "average: " << average << "\n"
                  << "max:     " << s_max << "\n"
                  << "min:     " << s_min << std::endl;
    }
}
