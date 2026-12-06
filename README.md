# LSB Image Steganography

A C project that hides a secret file inside a BMP image using the Least Significant Bit (LSB) technique and retrieves it through decoding.

## About the Project

This project demonstrates how data can be hidden inside an image at the bit level. Instead of visibly changing the image, the program stores secret data in the least significant bits of image bytes.

The project supports both encoding and decoding. During encoding, a secret file is embedded into a BMP image. During decoding, the hidden data is extracted and reconstructed as the original file.

## Features

- Hide a secret file inside a BMP image.
- Extract the hidden file from an encoded image.
- Store and retrieve the secret file's extension and size.
- Check whether the image has sufficient capacity before encoding.
- Handle empty files.
- Support different secret file contents, including special characters.

## How It Works

The project uses the Least Significant Bit (LSB) of image bytes to store secret information.

- **Encoding:** Reads the image data and replaces the least significant bits with bits from the secret file.
- **Decoding:** Extracts the embedded bits from the encoded image and reconstructs the original secret file.

Since only the least significant bits are modified, the original image remains visually almost unchanged.

## Technologies Used

- C
- File Handling
- Pointers
- Bitwise Operations
- Dynamic Memory Allocation
- Linux

## Project Structure

| File | Description |
|---|---|
| `main.c` | Handles program execution and operation selection. |
| `encode.c` / `encode.h` | Contains encoding functions. |
| `decode.c` / `decode.h` | Contains decoding functions. |
| `common.c` / `common.h` | Contains common functions used by the project. |
| `types.h` | Defines user-defined types and status definitions. |

## Usage

### Compilation

```bash
gcc *.c
```

### Encoding

To hide a secret file inside a BMP image:

```bash
./a.out -e beautiful.bmp secret.txt
```

The encoded image is generated as `stego.bmp` by default.

### Decoding

To extract the hidden file from the encoded image:

```bash
./a.out -d stego.bmp
```

The decoded file is recreated using its original extension.

## What I Learned

- Understanding how image data and binary files are structured.
- Applying bitwise operations to manipulate individual bits.
- Working with file operations to read and write binary data.
- Implementing encoding and decoding algorithms.
- Handling dynamic memory allocation and error conditions.
- Testing edge cases such as empty files and files containing special characters.
- Breaking a problem into smaller functions and integrating them into a complete application.
