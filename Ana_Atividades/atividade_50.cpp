#include <iostream>
#include <fstream>

using namespace std;

int main () {
    int width = 200;
    int height = 100;

    ofstream image_Input("./images/Imagem.ppm");
    image_Input << "P3\n" << width << " " << height << "\n255\n";

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            if (x < width / 2) {
                // Metade esquerda: Vermelho (R=255, G=0, B=0)
                image_Input << "255 0 0 ";
            } else {
                // Metade direita: Azul (R=0, G=0, B=255)
                image_Input << "0 0 255 ";
            }
        }
        image_Input << "\n";
    }

    image_Input.close();
    cout << "Imagem.ppm gerada com sucesso na pasta /images!\n";
    return 0;
}
