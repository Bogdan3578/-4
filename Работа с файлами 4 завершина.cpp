#include <iostream>
#include <fstream>

int main() {
    
    {
        std::ofstream File("in.txt");
        

        File << 3 << " " << 3 << std::endl;  
        File << 4 << " " << 1 << " " << 2 << std::endl;
        File << 3 << " " << 9 << " " << 11 << std::endl;
        File << 11 << " " << 6 << " " << 90 << std::endl;

        outFile.close();
    }
    std::ifstream File("in.txt");
   

    int rows, cols;
    File >> rows >> cols;
    
    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (!(File >> arr[i][j])) {
                
                for (int k = 0; k < i; k++) {
                    delete[] arr[k];
                }
                delete[] arr;
                File.close();
                return 1;
            }
        }
    }
    File.close();

    for (int i = 0; i < rows; i++) {
        for (int j = cols - 1; j >= 0; j--) {
            std::cout << arr[i][j];
            
            if (j > 0) {
                std::cout << " ";
            }
        }
        std::cout << std::endl;
    }

    
    for (int i = 0; i < rows; i++) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}
