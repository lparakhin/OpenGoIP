/* 0003262c FUN_0003262c */

undefined4 FUN_0003262c(int param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *__s;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)(param_1 + 0x104c);
  iVar2 = 0;
  while( true ) {
    puVar3 = puVar3 + 1;
    __s = (char *)*puVar3;
    if (__s == (char *)0x0) {
      return 0;
    }
    __n = strlen(__s);
    iVar1 = strncmp(param_2,__s,__n);
    if (iVar1 == 0) break;
    if (iVar2 == 0x1f) {
      return 0;
    }
    iVar2 = iVar2 + 1;
  }
  return 1;
}


