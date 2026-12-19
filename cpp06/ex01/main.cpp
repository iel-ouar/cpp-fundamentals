#include "Serializer.hpp"
#include "Data.hpp"

int main(void)
{
    // Create a Data object
    Data data;
    data.age = 42;
    data.name = "Ahmad";

    Data* dataPtr = &data;
    std::cout << "Original pointer:   " << dataPtr << std::endl;

    // Serialize pointer to integer
    uintptr_t raw = Serializer::serialize(dataPtr);
    std::cout << "Serialized value:   " << raw << std::endl;

    // Deserialize integer to pointer
    Data* newPtr = Serializer::deserialize(raw);
    std::cout << "\nDeserialized ptr:   " << newPtr << std::endl;
    std::cout << "id:   " << newPtr->age << std::endl;
    std::cout << "name: " << newPtr->name << std::endl;

    return 0;
}
