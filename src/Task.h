
#include <string>

class Task {
private:
    std::string description;
    bool completed;

public:
    // Costruttore
    Task(const std::string& desc);

    // Getter
    std::string getDescription() const;
    bool isCompleted() const;

    // Setter
    void setCompleted(bool status);

    // Conversione in stringa per salvare su file
    std::string toString() const;

    // Crea Task da stringa letta da file
    static Task fromString(const std::string& str);
};