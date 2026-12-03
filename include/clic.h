#ifndef CLIC_H
#define CLIC_H

// Command examples
// Static arg
//      -toggle-this
//      -x
// Dynamic arg
//      -variable <value>
//      -V<value>
// Sub-command
//      prog sub <args> (instead of prog <args>)

#define CLIC_COMMAND_CALLBACK int (*command)(const int argc, const char* argv[])

#ifndef CLIC_MAX_ALIAS
    #define CLIC_MAX_ALIAS 8
#endif
#ifndef CLIC_MAX_COMMAND_NAME_LEN
    #define CLIC_MAX_COMMAND_NAME_LEN 32
#endif
#ifndef CLIC_MAX_DESC_LEN
    #define CLIC_MAX_DESC_LEN 256
#endif
#ifndef CLIC_MAX_DEEP_DESC_LEN
    #define CLIC_MAX_DEEP_DESC_LEN 1024
#endif

typedef struct
{
    const int MAJOR;
    const int MINOR;
    const int PATCH;
} CLIC_PROGRAM_VERSION;

typedef enum
{
    CLIC_SINGLE, // e.g. java / javac <args>
    CLIC_SUBBED // e.g. dotnet new <args>
} CLIC_PROGRAM_TYPE;

typedef struct
{
    const char* name;
    CLIC_PROGRAM_VERSION version;
    const char* developer;
    CLIC_PROGRAM_TYPE type;

} CLIC_PROGRAM_INFO;

typedef struct
{
    char aliases[CLIC_MAX_ALIAS][CLIC_MAX_COMMAND_NAME_LEN];
    char desc[CLIC_MAX_DESC_LEN];
    char deep_desc[CLIC_MAX_DEEP_DESC_LEN];
} CLIC_COMMAND;

#endif