#include <iostream>
#include <memory>
#include <vector>
#include "src/App.h"
#include "src/Component.h"

int main() {
    std::cout << "=====================================" << std::endl;
    std::cout << "    C++ Application Framework" << std::endl;
    std::cout << "=====================================" << std::endl;

    // Create the main application
    App app("My C++ Application");

    // Initialize the application
    app.initialize();

    // Add components to the app
    app.addComponent("Header Component");
    app.addComponent("Navigation Component");
    app.addComponent("Main Content Component");
    app.addComponent("Footer Component");

    // Run the application
    app.run();

    std::cout << "\n=== Creating UI Components ===" << std::endl;

    // Create some UI components
    std::vector<std::unique_ptr<Component>> components;

    components.push_back(std::make_unique<Button>("submitBtn", "Submit"));
    components.push_back(std::make_unique<Button>("cancelBtn", "Cancel"));
    components.push_back(std::make_unique<TextInput>("nameInput", "Enter your name"));
    components.push_back(std::make_unique<TextInput>("emailInput", "Enter your email"));

    std::cout << "\n=== Rendering Components ===" << std::endl;
    for (const auto& component : components) {
        component->render();
    }

    std::cout << "\n=== Interacting with Components ===" << std::endl;

    // Interact with button
    Button* submitBtn = dynamic_cast<Button*>(components[0].get());
    if (submitBtn) {
        submitBtn->onClick();
    }

    // Set values in text inputs
    TextInput* nameInput = dynamic_cast<TextInput*>(components[2].get());
    if (nameInput) {
        nameInput->setValue("John Doe");
    }

    TextInput* emailInput = dynamic_cast<TextInput*>(components[3].get());
    if (emailInput) {
        emailInput->setValue("john.doe@example.com");
    }

    std::cout << "\n=== Rendering Updated Components ===" << std::endl;
    for (const auto& component : components) {
        component->render();
    }

    // Shutdown the application
    app.shutdown();

    std::cout << "\n=====================================" << std::endl;
    std::cout << "    Application Completed" << std::endl;
    std::cout << "=====================================" << std::endl;

    return 0;
}
