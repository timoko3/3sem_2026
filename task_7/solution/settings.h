#ifndef SETTINGS_H
#define SETTINGS_H

typedef enum {
    M_CLIENT,
    M_SERVER
} Mode_t;

typedef struct{
    const char* name; 
    Mode_t      type;
} ModeDescription_t;

#endif /* SETTINGS_H */
