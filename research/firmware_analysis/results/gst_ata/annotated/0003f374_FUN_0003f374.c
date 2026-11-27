/* 0003f374 FUN_0003f374 */

void FUN_0003f374(char *param_1)

{
  size_t __n;
  char *__s;
  
  while (*param_1 != '\0') {
    __s = param_1;
    if (*param_1 == -0x17) {
      __s = param_1 + 1;
      *param_1 = -0x3d;
      __n = strlen(__s);
      memmove(param_1 + 2,__s,__n);
      *__s = -0x57;
    }
    param_1 = __s + 1;
  }
  return;
}


