#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <iomanip>


class Echipa{
  private:
  
  std::string nume;
  int victorii;
  int egaluri;
  int infrangeri;
    
  public:
  Echipa(std::string nume, int victorii, int egaluri, int infrangeri)
  {
      this->nume = nume;
      this->victorii = victorii;
      this->egaluri = egaluri;
      this->infrangeri = infrangeri;
  }
  
  void afisare()
  {
      std::cout<<nume<<' '<<victorii<<' '<<egaluri<<' '<<infrangeri<<std::endl;
  }
    
    
    int get_victorii()
    {
        return this->victorii;
    }
    
    int get_egaluri()
    {
        return this->egaluri;
    }
    
    std::string get_nume()
    {
        return this->nume;
    }
    
    int get_infrangeri()
    {
        return this->infrangeri;
    }
    
};
   
   
   class Liga{
     
     private:
     int nr_echipe;
     std::vector<Echipa> echipe;
     
     public:
     Liga(int nr_echipe)
     {
         this->nr_echipe = nr_echipe;
     }
     
     void display()
     {
         for(int i=0; i<echipe.size(); i++)
         {
             echipe[i].afisare();
         }
     }
     
     
     void adauga(Echipa& fc)
     {
         echipe.push_back(fc);
     }
     
     
     void display2()
     {
         int punctaj=0;
         for(int i=0; i<echipe.size(); i++)
          {
              punctaj = punctaj + 3*echipe[i].get_victorii();
              punctaj = punctaj + echipe[i].get_egaluri();
              std::cout<<echipe[i].get_nume()<<' ';
              std::cout<<punctaj<<std::endl;
              punctaj = 0;
          }
     }
     
     
  
     void display4()
     {
        std::cout<<"Locul 1: ";
        int max1=-1, punctaj=0, index;
        for(int i=0; i<echipe.size(); i++)
        {
            punctaj = punctaj + 3*echipe[i].get_victorii();
            punctaj = punctaj + echipe[i].get_egaluri();
            if(punctaj>max1)
            {
                max1=punctaj;
                index = i;
            }
            punctaj=0;
        }
        
        for(int i=0; i<echipe.size(); i++)
        {
            punctaj = punctaj + 3*echipe[i].get_victorii();
            punctaj = punctaj + echipe[i].get_egaluri();
            if(punctaj==max1 && index != i)
            {
               if(echipe[i].get_victorii() > echipe[index].get_victorii())
                 {
                    std::cout<<echipe[i].get_nume();
                 }
                if(echipe[i].get_victorii() < echipe[index].get_victorii())
                 {
                    std::cout<<echipe[index].get_nume();
                 }
           
               if(echipe[i].get_victorii() == echipe[index].get_victorii())
                 {
                     int jucate_i, jucate_index;
                     jucate_i = echipe[i].get_egaluri() + echipe[i].get_infrangeri();
                     jucate_index = echipe[index].get_egaluri() + echipe[index].get_infrangeri();
                     if(jucate_i < jucate_index)
                       {
                           std::cout<<echipe[i].get_nume();
                       }
                     else
                      {
                           std::cout<<echipe[index].get_nume();
                      }
                 }
            }
            
            punctaj=0;
        }
        std::cout<<echipe[index].get_nume();
        std::cout<<std::endl;
     }
     
       
   }; 


int main ()
{   
    int n, vict, egal, inf, test;
    std::string NUME;
    std::cin>>n;
    Liga l(n);
    
    for(int i=0; i<n; i++)
    {   
        std::cin>>NUME>>vict>>egal>>inf;
        
        Echipa e(NUME, vict, egal, inf);
        
        l.adauga(e);
    }
   
    std::cin>>test;
    std::cin.ignore();
    if(test==1)
    {
        l.display();
    }
    
    if(test==2)
    {
        l.display2();
    }

    if(test==4)
    {
        l.display4();
    }
    return 0;
}













