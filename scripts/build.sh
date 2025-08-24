#!/bin/bash

programme_name=$1

g++ -o "./builds/$programme_name" "./$programme_name.cpp"