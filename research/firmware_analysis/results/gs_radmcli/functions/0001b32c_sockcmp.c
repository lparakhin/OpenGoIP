/* 0001b32c sockcmp */

int sockcmp(short *param_1,short *param_2)

{
  size_t __n;
  undefined4 local_1c;
  
  if (*param_1 == *param_2) {
    __n = socklen(param_1);
    local_1c = memcmp(param_1,param_2,__n);
  }
  else {
    local_1c = -1;
  }
  return local_1c;
}


