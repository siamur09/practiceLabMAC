#include <iostream>
#include <string.h>
using namespace std ;

// AUTHOR : SIAMUR RAHMAN NILOY
// ID: 25-62584-2 
// Q. 1

int main()
{
    int days[8];

    int carr[3] = {2,4,6};

    // int lcount = 2 ;
    int lc = 1;
    // int Mcount = 4 ;
    int mc = 1;

    // int Hcount = 6 ;
    int hc = 1;


    // char l[7];
    // char m[7];
    // char h[7];
    string m;
    string l;
    string h;

    // char l[7];
    
    for (int i = 0; i < 8; i++)
    {
        cout << "Enter sales for Day " << i + 1 << ":" ;

        cin >> days[i];

        if (days[i] < 0 )
        {
               cout << "Invalid amount. Enter again:" ;
               cin >> days[i];
        }
        else
        {
            continue;
        }


    }

    
    

    // for (int i = 0; i < 8; i++)
    // {
    //   if (days[i] < 500)
    //   {
    //     l = "Low";
        
    //   }
    // //   if (days[i] > 500 && days[i] < 999)
    // //   {
    // //     m = "Medium";
    // //   }
    // //   if (days[i] >= 1000)
    // //   {
    // //     h = "High";
    // //   }

    
      
      
    // }
    cout << "Daily Sales Report:\n";

    for (int u = 0; u < 8; u++)
    
    {
        switch (carr[u])
    {
    case 2:
       if (days[u] < 500)
      {
        l = "Low";
        lc++;


        cout << "Day "<< u+1 <<":" << " $"<<days[u]<< l << endl;
        
      }
    case 4:
       if (days[u] > 500 && days[u] < 999)
      {
        m = "Medium";
        mc++;
        cout << "Day "<< u+1 <<":" << " $"<<days[u]<< m << endl;


        
      }
    case 6:
       if (days[u] >= 1000)
      {
        h = "High";
        hc++;
        cout << "Day "<< u+1 <<":" << " $"<<days[u]<< h << endl;


        
      }

        
       
    
    default:
        break;
    }


    }
    

    // cout << "Daily Sales Report:\n";
    

    // for (int i = 0; i < 8; i++)
    // {
    //     if (days[i] )
    //     {
    //         /* code */
    //     }
        
    //     cout << "Day "<< i+1 <<":" << " $"<<days[i]<< " " << 
    // }
    
   
    cout << "Catagory Summary:\n";


    
    
    return 0;
}
