/* FUNCTION sockcmp @ 08062c4b */

int sockcmp(short *param_1,short *param_2)

{
  size_t __n;
  int local_8;
  
  if (*param_1 == *param_2) {
    __n = socklen(param_1);
    local_8 = memcmp(param_1,param_2,__n);
  }
  else {
    local_8 = -1;
  }
  return local_8;
}



