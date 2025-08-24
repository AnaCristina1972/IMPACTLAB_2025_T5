#include <iostream>       // Usando a biblioteca padrão de C++ para entrada/saída (para std::cout)
#include <cuda_runtime.h>

__global__ void helloFromGPU(void) {

    printf("Hello from the GPU!\n");
}

int main(void) {
    // Usando std::cout para a saída da CPU.
    std::cout << "This message is from the CPU (Host)." << std::endl;
    helloFromGPU<<<1, 1>>>();

    // Sincroniza
    cudaDeviceSynchronize();

    return 0;
}
