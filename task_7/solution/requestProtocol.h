#ifndef REQUEST_PROTOCOL_H
#define REQUEST_PROTOCOL_H

typedef enum {
    REGISTER
} ServerCommand;

typedef struct{


} ServerRequest;


typedef enum {
    REPLY_OK = 0,
    REPLY_UNKNOWN_COMMAND = 1,
    REPLY_INVALID_ARGUMENT = 2,
    REPLY_FAILED = 3
} ServerReplyCode;

#endif /* REQUEST_PROTOCOL_H */