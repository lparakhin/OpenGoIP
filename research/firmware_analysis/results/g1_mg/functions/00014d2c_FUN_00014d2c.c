/* 00014d2c FUN_00014d2c */

int FUN_00014d2c(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    FUN_000172a4(auStack_420,__s,sVar3);
    FUN_00017b04(auStack_420,param_2,param_3);
  }
  iVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  return iVar1;
}


