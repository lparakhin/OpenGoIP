/* 0000cddc FUN_0000cddc */

undefined4 FUN_0000cddc(char *param_1)

{
  char *__src;
  size_t __n;
  int iVar1;
  
  __n = strlen(DAT_0000ce28);
  iVar1 = strncmp(param_1,DAT_0000ce28,__n);
  __src = param_1 + __n;
  if (iVar1 != 0) {
    __src = param_1;
  }
  strcpy(DAT_0000ce2c,__src);
  return 0;
}


