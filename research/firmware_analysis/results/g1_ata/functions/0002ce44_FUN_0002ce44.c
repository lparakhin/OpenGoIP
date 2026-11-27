/* 0002ce44 FUN_0002ce44 */

void FUN_0002ce44(char *param_1)

{
  size_t __n;
  char cVar1;
  char *__s;
  
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    do {
      __s = param_1;
      if (cVar1 == -0x17) {
        __s = param_1 + 1;
        *param_1 = -0x3d;
        __n = strlen(__s);
        memmove(param_1 + 2,__s,__n);
        *__s = -0x57;
      }
      param_1 = __s + 1;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    return;
  }
  return;
}


