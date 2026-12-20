#ifndef INPUT_H
#define INPUT_H

// Read an integer safely from the user
int readInteger(const char *message, int *value);

// Read a price safely from the user
int readFloat(const char *message, float *value);

// Read a text value safely from the user
int readString(const char *message, char *value, int size);

#endif