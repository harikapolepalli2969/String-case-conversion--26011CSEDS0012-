String Case Conversion System Using C

Roll Number: 26011CSEDS0012

What the project does

I wrote this C program to change the case of strings. It allows the user to enter up to 30 strings and choose whether each string should be converted into uppercase, lowercase or title case.

The program stores both the original and converted strings along with the selected mode. Finally, it displays them side by side so that the user can easily see the difference.

While changing the letters, the program keeps the spaces, numbers and special characters unchanged. Each string can have up to 99 characters.

I used the following arrays in this program:

- "originals[30][100]" – Stores the original strings.
- "converted[30][100]" – Stores the converted strings.
- "modes[30][20]" – Stores the selected conversion modes.
- "count" – Stores the number of strings entered by the user.

How to compile and run

First, open the terminal in the folder where the C program is saved. Make sure GCC is installed on your computer.

Use the following command to compile the program:

gcc string_case_converter.c -o converter

After compiling, use this command on Linux or macOS:

./converter

On Windows, use:

converter.exe

I used the standard header files "stdio.h", "string.h" and "ctype.h", so there is no need to create a separate header file.

Sample input

Enter number of strings: 2

Enter string: hello world
1. Uppercase
2. Lowercase
3. Title Case
Enter choice: 1

Enter string: welcome to college
1. Uppercase
2. Lowercase
3. Title Case
Enter choice: 3

Sample output

Original           Mode          Converted
hello world        Uppercase     HELLO WORLD
welcome to college Title Case    Welcome To College

The first string is converted into uppercase because I selected option 1. The second string is converted into title case because I selected option 3. In title case, the first letter of each word becomes a capital letter.

Conclusion

Through this project, I learned how to use two-dimensional character arrays, loops, conditional statements and string-handling functions in C. I also understood how to change the case of characters without changing numbers, spaces or punctuation.
