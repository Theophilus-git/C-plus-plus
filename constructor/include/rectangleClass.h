#ifndef RECTANGLECLASS_H
#define RECTANGLECLASS_H


class rectangleClass
{
    public:
        rectangleClass(int x, int y);
        rectangleClass(int , int y, int t);

        void area();
        void areaWithThickness();



    protected:

    private:
        int length;
        int height;
        int thickness;
};

#endif // RECTANGLECLASS_H
