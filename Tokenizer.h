#pragma once
#include <cstdint>
#include <iosfwd>
#include <string>
#include <vector>

enum class TokenType {
    SEMICOLON, INTEGER_LITERAL, RETURN
};

struct Token {
    TokenType tokenType;
    int64_t value;

    Token(TokenType tokenType, int value) : tokenType(tokenType), value(value){};
    Token(TokenType tokenType) : tokenType(tokenType){value = 0;};

};

class Tokenizer {
public:
    std::vector<Token> tokenize(std::ifstream inputFile);



private:
    std::vector<Token> tokens_;
    void tokenizeLine(const std::string &line);
    static std::string read_token_string(int &pos, const std::string &line);
    Token interpret_token_string(const std::string &token_string);
};

