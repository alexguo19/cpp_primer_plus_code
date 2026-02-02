#ifndef EXERCISE4_H
#define EXERCISE4_H

namespace SALES
{
    class Sales
    {
    private:
        static const int QUARTERS = 4;
        double sales[QUARTERS];
        double average;
        double s_max;
        double s_min;
    public:
        Sales(){s_max = s_min = average = 0;}
        Sales(const double arr[], int n);
        void setSales();
        void showSales() const;
    };
}

#endif
