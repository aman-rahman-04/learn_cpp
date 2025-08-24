#!/bin/bash

# Enter the name of the programme, without the extension (.cpp, .sh, .c, et cetera)

programme_name=$1

g++ -o "./builds/$programme_name" "./$programme_name.cpp"