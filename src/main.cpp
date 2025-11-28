#define SDL_MAIN_HANDLED
#include <SDL2/SDL.h>
#include <SDL2/SDL_vulkan.h>
#include <vulkan/vulkan.hpp>
#include <iostream>

int main(int argc, char* argv[]) {

    if (SDL_Init(SDL_INIT_VIDEO) != 0) {
        std::cout << "Erro fatal: " << SDL_GetError() << std::endl;
        return -1;
    }

    SDL_Vulkan_LoadLibrary(nullptr);
    SDL_Window* window = SDL_CreateWindow("Teste", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 640, 360, SDL_WINDOW_SHOWN | SDL_WINDOW_VULKAN);

    unsigned int count;

    if(!SDL_Vulkan_GetInstanceExtensions(window, &count, nullptr)) {
        std::cout << "Erro ao pegar contagem de extensões" << std::endl;
    }

    const char** extensionsNames = new const char *[count];

    SDL_Vulkan_GetInstanceExtensions(window, &count, extensionsNames);

    const VkInstanceCreateInfo instanceInfo = {
        VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
        nullptr,
        0,
        nullptr,
        0,
        nullptr,
        count,
        extensionsNames
    };

    VkInstance vkInstance;

    vkCreateInstance(&instanceInfo, nullptr, &vkInstance);

    SDL_Quit();
    return 0;
}