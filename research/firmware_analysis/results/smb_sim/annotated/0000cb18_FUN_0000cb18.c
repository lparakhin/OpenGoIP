/* 0000cb18 FUN_0000cb18 */

int * FUN_0000cb18(int param_1,int param_2)

{
  int *__s;
  int iVar1;
  
  __s = (int *)malloc(0x18);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000cb9c /* "dev_create" */,DAT_0000cba0 /* "simkey.c" */,0xbd);
    return (int *)0x0;
  }
  memset(__s,0,0x18);
  *(undefined4 *)(param_1 + 0x49c) = 1;
  *(int **)(param_1 + 0x218) = __s;
  *__s = param_1;
  __s[1] = param_2;
  iVar1 = FUN_00015cb4(0x32,__s,DAT_0000cba4,DAT_0000cba8 /* "key_detecting" */);
  __s[5] = iVar1;
  FUN_00015d0c(iVar1,0xffffffff);
  FUN_0000b058(param_1);
  return __s;
}


