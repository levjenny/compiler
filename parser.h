//
// Created by lev8j on 07.12.2026.
//

#ifndef COMPILER_PARSER_H
#define COMPILER_PARSER_H

enum ExpressionType {
    CONSTANT
};

enum Type {
    INT
};

struct Expression {
    ExpressionType expressionType;
    Type retType;
    int value;
};

class parser {
};


#endif //COMPILER_PARSER_H
