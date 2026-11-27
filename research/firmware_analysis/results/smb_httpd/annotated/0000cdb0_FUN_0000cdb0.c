/* 0000cdb0 FUN_0000cdb0 */

undefined4 FUN_0000cdb0(char *param_1)

{
  char *__src;
  size_t __n;
  int iVar1;
  
  __n = strlen(DAT_0000cdfc);
  iVar1 = strncmp(param_1,DAT_0000cdfc,__n);
  __src = param_1 + __n;
  if (iVar1 != 0) {
    __src = param_1;
  }
  strcpy(DAT_0000ce00,__src);
  return 0;
}


