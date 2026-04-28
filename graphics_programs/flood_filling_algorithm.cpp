#include <iostream>
#include <string>
#include <cg/api.h>  // Assuming you have the CG library installed

int main() {
    // Initialize the CG library
    cg_initialize();

    // Source and target languages
    std::string sourceLanguage = "english";
    std::string targetLanguage = "french";

    // Input text to be translated
    std::string inputText = "Hello, how are you?";

    // Translate the text
    cg::TranslationOptions options;
    options.source_language = sourceLanguage;
    options.target_language = targetLanguage;

    cg::TranslationResult result = cg::translate(inputText, options);

    // Check if translation was successful
    if (result.success) {
        std::cout << "Translation: " << result.translation << std::endl;
    } else {
        std::cout << "Translation failed." << std::endl;
    }

    // Clean up the CG library
    cg_shutdown();

    return 0;
}