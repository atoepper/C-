#include <iostream>
#include "Serializer.hpp"

int main() {
	std::cout << "Creating data sample with values 42, \"Example Data\", 3.14f\n";
	// Create a Data object
	Data data = {42, "Example Data", 3.14f};
	std::cout << "Serializing\n";
	// Serialize the pointer to the Data object
	uintptr_t raw = Serializer::serialize(&data);
	std::cout << "Deserializing\n";
	// Deserialize the uintptr_t back to a Data pointer
	Data* deserializedPtr = Serializer::deserialize(raw);

	// Verify the pointers and output the data
	if (deserializedPtr == &data) {
		std::cout << "Serialization and deserialization successful!\n";
		std::cout << "Data:\n";
		std::cout << "  ID: " << deserializedPtr->id << "\n";
		std::cout << "  Name: " << deserializedPtr->name << "\n";
		std::cout << "  Value: " << deserializedPtr->value << "\n";
	} else {
		std::cout << "Error: Pointers do not match!\n";
	}

	return 0;
}

