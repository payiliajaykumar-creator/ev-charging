Complex & operator+(Complex &a,Complex &b)
{
    static Complex temp;
    temp.real=a.real+b.real;
    temp.img=a.img+b.img;
    return temp;
}

Complex operator-(Complex a,Complex b)
{
    Complex temp;
    temp.real=a.real-b.real;
    temp.img=a.img-b.img;
    return temp;
}