/* 00009ae0 FUN_00009ae0 */

char * FUN_00009ae0(int param_1,char *param_2)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + DAT_00009b40)) {
    __s1 = (char *)(param_1 + 0x5a0);
    do {
      iVar1 = strncmp(__s1,param_2,0x20);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return __s1;
      }
      __s1 = __s1 + 0x2ac;
    } while (iVar2 < *(int *)(param_1 + DAT_00009b40));
  }
  return (char *)0x0;
}


