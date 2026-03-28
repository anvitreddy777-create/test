
class Box
{
    double width;
    
    public:
    friend void printwidth (Box, box);
    void setwidth(double wid);
};

void Box::setwidth(double wid){
    width = wid; 
}

void printwidth (Box box)
{
    cout<<"width of Box: "<< box.width << endl;
}
int main()
{
    Box box;
    
    box.setwidth(10.0);
    
    printwidth( box);
    
    return 0;
    
}
