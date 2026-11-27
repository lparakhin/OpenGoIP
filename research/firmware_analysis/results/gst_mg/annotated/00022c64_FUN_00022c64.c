/* 00022c64 FUN_00022c64 */

int FUN_00022c64(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  char *__s;
  undefined1 auStack_420 [1032];
  
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    FUN_00024108(auStack_420,__s,sVar1);
    FUN_00024970(auStack_420,param_2,param_3);
  }
  iVar2 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),0x10);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    iVar2 = -*piVar3;
  }
  return iVar2;
}


