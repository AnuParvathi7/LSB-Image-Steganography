#include<stdio.h>
#include<string.h>
#include "types.h"

OperationType check_operation_type(char *argv[])
{
    //check if operation flag is -e for encoding
    if(!(strcmp(argv[1], "-e")))
    {
        return e_encode;
    }
    //check if operation flag is -d for decoding
    else if(!(strcmp(argv[1], "-d")))
    { 
        return e_decode;
    }    
    //return unsupported as given flag is invalid
    else
    {
        return e_unsupported;
    }
}
