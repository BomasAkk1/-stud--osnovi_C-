#include <iostream>
int snack(int n){
    return n*5;
}
double snack(double kg){
    // TODO
    return kg*20;
}
int snack(int n,int bonus){
    // TODO
    return n*5 + bonus;
}
int main(){
    int mode{};
    std::cin>>mode;
    if(mode==1){
        int n{};
        std::cin>>n;
        std::cout<<snack(n)<<'\n';
        }
    else if(mode==2){
        double kg{};
        std::cin>>kg;
        std::cout<<snack(kg)<<'\n';
    }
    else{
        int n{},bonus{};
        std::cin>>n>>bonus;
        std::cout<<snack(n,bonus)<<'\n';
    }
return 0;
}
