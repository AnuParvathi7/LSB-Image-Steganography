# LSB Image Steganography

A simple C project that hides a secret file inside a BMP image using the Least Significant Bit (LSB) technique and retrieves it later through decoding.

## About the Project

I built this project to understand how data can be hidden inside an image at the bit level. Instead of visibly changing the image, the program stores data in the least significant bits of the image bytes.

The project supports both encoding and decoding. During encoding, a secret file is embedded into a BMP image. During decoding, the hidden data is extracted and recreated as a file.

## Features

- Hide a secret file inside a BMP image
- Extract the hidden file from an encoded image
- Store and retrieve the secret file's extension and size
- Check whether the image has enough capacity before encoding
- Handle empty files
- Support different secret file contents, including special characters

## How It Works

The program uses the Least Significant Bit of image data to store information.

- **Encoding:** The program reads the image data and replaces the least significant bits with bits from the secret file.
- **Decoding:** The program reads those bits from the encoded image and reconstructs the hidden data.

The original image remains visually almost unchanged because only the least significant bits are modified.

## Technologies Used

- C
- File handling
- Bit manipulation
- Linux

## Project Structure

- `main.c` – Handles program execution and operation selection
- `encode.c` / `encode.h` – Encoding logic
- `decode.c` / `decode.h` – Decoding logic
- `common.c` / `common.h` – Common functions
- `types.h` – User-defined types and status definitions

## Usage

### Encoding

Hide a secret file inside a BMP image:

```bash
./a.out -e beautiful.bmp secret.txt
```

The encoded image is generated as `stego.bmp` by default.

### Decoding

Extract the hidden file from the encoded image:

```bash
./a.out -d stego.bmp
```

## What I Learned

Working on this project gave me a better understanding of how bits are handled in real files. I also got more comfortable with file operations in C, reading and writing binary data, debugging, handling errors, and testing edge cases such as empty files.

It was a good hands-on experience in breaking a problem into smaller functions and making encoding and decoding work together.
