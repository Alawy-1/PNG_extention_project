# PNG Extention 

The idea of the program is simply to read a .png file and print the first three fields of that .png file. The .png files always starts with a signature of 8 bytes
which tells you that is infact a .png file. After that there is a 4 byte unsigned integer that describes the length of the data field which varies from one .png and the other.
Leading 4 bytes could be an ASCI representation of the chank type.

## Usage

1. Run the program
2. Details of the first 3 fields of the .png will be printed to the console


#### Refrence
https://www.libpng.org/pub/png/spec/1.2/PNG-Structure.html 
