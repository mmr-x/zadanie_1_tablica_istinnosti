#include <iostream>
#include <iomanip>

int main( ) 
{
    bool bools[ ] = { 
        true, 
        false 
    };
    
    std::cout << "Operator: ||:" << std::endl;

    for ( int i = 0; i < 2; i++ )
    {
        for ( int j = 0; j < 2; j++ ) 
        {
            bool a = bools[ i ];
            bool b = bools[ j ];

            std::cout << std::boolalpha << std::left;
            std::cout << std::setw( 6 ) << a << " " << std::setw( 6 ) << b << " " << ( a || b ) << std::endl;
        }
    }

    std::cout << std::endl;

    std::cout << "Operator: &&:" << std::endl;
    
    for ( int i = 0; i < 2; i++ ) 
    {
        for ( int j = 0; j < 2; j++ ) 
        {
            bool a = bools[ i ];
            bool b = bools[ j ];

            std::cout << std::boolalpha << std::left;
            std::cout << std::setw( 6 ) << a << " " << std::setw( 6 ) << b << " " << ( a && b ) << std::endl;
        }
    }
    
    return 0;
}