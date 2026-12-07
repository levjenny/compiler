#include "Tokenizer.h"

#include <fstream>
#include <iostream>


std::vector<Token> Tokenizer::tokenize(std::ifstream inputFile) {
    tokens_ = std::vector<Token>();

    return tokens_;
};

std::string Tokenizer::read_token_string(int &pos, const std::string &line) {
    std::string outputString;

    //skip spaces at start
    while (line[pos] == ' ') pos ++;

    while (line[pos] != ' '
        and line[pos] != ';'
        and line[pos] != '('
        and line[pos] != ')') {

        outputString += line[pos];

        if (pos == line.size() - 1) break;

        pos++;
    }

    return outputString;
}

Token Tokenizer::interpret_token_string(const std::string &token_string) {
    if (token_string == "return") return Token(TokenType::RETURN);
    if (token_string == ";") return Token(TokenType::SEMICOLON);
    bool is_int_literal = true;

    for (const char current: token_string) {
        if (not isdigit(current)) is_int_literal = false;
    }

    if (is_int_literal) {
        return Token(TokenType::INTEGER_LITERAL, std::stoi(token_string));
    }

    std::cerr << "Token \"" << token_string << "\" couldn't be interpreted";
    throw (100);
}

void Tokenizer::tokenizeLine(const std::string &line) {
    int pos = 0;
    while (pos != line.size() - 1) {
        std::string token_string  = read_token_string(pos, line);
        tokens_.push_back(interpret_token_string(token_string));
    }
}

