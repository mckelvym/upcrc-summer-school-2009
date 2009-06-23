#!/bin/bash

echo "Setup of OpenMP Env Vars.."
echo "export OMP_NUM_THREADS=`cat /proc/cpuinfo | grep -c processor`"
export OMP_NUM_THREADS=`cat /proc/cpuinfo | grep -c processor`

echo "Setting unlimited stack size."
ulimit -s unlimited
