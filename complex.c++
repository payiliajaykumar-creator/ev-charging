class Complex
{
    int real,img;
    public: Complex(int a=0,int b=0)
    {
        real=a;
        img=b;
    }
    void Print()
    {
        cout<<real;
        if(img>=0)
            cout<<"+";
        cout<<img<<"j"<<endl;
    }
    friend Complex & operator+(Complex &,Complex &);
    friend Complex operator-(Complex,Complex);
};
