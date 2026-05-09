#include <iostream>
#include <string>
#include <vector>
#include <cctype>

enum class TokenType {
    Identifier,
    Number,
    Operator,
    EndOfFile
};

struct Token {
    TokenType type;
    std::string value;
};

class Lexer {
public:
    Lexer(const std::string& source) : source(source), position(0) {}

    Token getNextToken() {
        while (position < source.length() && std::isspace(source[position])) {
            ++position;
        }

        if (position >= source.length()) {
            return {TokenType::EndOfFile, ""};
        }

        char currentChar = source[position];

        if (std::isalpha(currentChar)) {
            std::string identifier;
            while (position < source.length() && std::isalnum(source[position])) {
                identifier += source[position++];
            }
            return {TokenType::Identifier, identifier};
        }

        if (std::isdigit(currentChar)) {
            std::string number;
            while (position < source.length() && std::isdigit(source[position])) {
                number += source[position++];
            }
            return {TokenType::Number, number};
        }

        if (currentChar == '+' || currentChar == '-' || currentChar == '*' || currentChar == '/') {
            ++position;
            return {TokenType::Operator, std::string(1, currentChar)};
        }

        ++position;
        return {TokenType::EndOfFile, ""};
    }

private:
    std::string source;
    size_t position;
};

int main() {
    std::string sourceCode = "x = 42 + 5";
    Lexer lexer(sourceCode);

    Token token;
    while ((token = lexer.getNextToken()).type != TokenType::EndOfFile) {
        std::cout << "Token: " << token.value << std::endl;
    }

    return 0;
}

