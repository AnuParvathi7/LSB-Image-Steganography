#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "encode.h"
#include "decode.h"
#include "types.h"

void print_help(void);

int main(int argc , char *argv[])
{
   //for help
   if(argc == 2 && (!(strcmp(argv[1], "-h"))))
   {
      print_help();
      return 0;
   }
   
   //check if cla have valid number of arguments
   if(argc <= 2)
   {
      printf("Error : Invalid number of arguments\n");
      printf("For help use : ./a.out -h\n");
      exit(1);
   }

   //check the operation type
   OperationType res = check_operation_type(argv);

   //if user wants to encode
   if(res == e_encode)
   {
     //validate number of arguments 
     if(!(argc == 4 || argc == 5))
     {
          printf("Error : Invalid number of arguments\n");
          printf("For help use : ./a.out -h\n");
          exit(1);
     }
        EncodeInfo encinfo;
        //read and validate the arguments
        if(read_and_validate_encode_args(argv, &encinfo) == e_success)
        {
            if(do_encoding(&encinfo) == e_success)
            {
               printf("Encoding successful\n");
            }
            else
            {
               printf("Error : Encoding failed\n");
               exit(1);
            }
        }
        else
        {
            printf("Error : Invalid argument\n"); 
            printf("For help use : ./a.out -h\n");
            exit(1);
        }
   }
   //if user wants to decode
   else if(res == e_decode)
   {
      //validate number of arguments
     if(!(argc == 3 || argc == 4))
     {
          printf("Error : Invalid number of arguments\n");
          printf("For help use : ./a.out -h\n");
          exit(1);
     }
        DecodeInfo decinfo;
        //read and validate the arguments
        if(read_and_validate_decode_args(argv, &decinfo) == e_success)
        {
            if(do_decoding(&decinfo) == e_success)
            {
               printf("Decoding successful\n");
            }
            else
            {
               printf("Error : Decoding failed\n");
               exit(1);
            }
        }
        else
        {
            printf("Error : Invalid argument\n"); 
            printf("For help use : ./a.out -h\n");
            exit(1);
        }
   }
   //if operation flag user entered is invalid
   else
   {
        printf("Error : Invalid operation\n");
        printf("For help use : ./a.out -h\n");
        exit(1);
   }
}

void print_help(void)
{
   printf("------------------------------------------------------------------------------------------------------\n");
   printf("\t\t\t\t     LSB IMAGE STEGANOGRAPHY\n");
   printf("------------------------------------------------------------------------------------------------------\n");
   
   printf("1. Encoding : \n");
   printf("\t ./a.out -e source_image.bmp secret_file [output_image.bmp]\n\n");
   printf("2. Decoding : \n");
   printf("\t ./a.out -d stego_image.bmp [output_file]\n\n");

   printf("OPTIONS : \n");
   printf("1. -e\t Encode a secret file into a BMP image.\n");
   printf("2. -d\t Decode a secret fole from a stego image.\n");
   printf("3. -h\t Display the help information.\n");

   printf("------------------------------------------------------------------------------------------------------\n");
}