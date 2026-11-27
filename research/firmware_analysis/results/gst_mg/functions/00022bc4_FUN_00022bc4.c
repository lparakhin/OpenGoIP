/* 00022bc4 FUN_00022bc4 */

int FUN_00022bc4(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  undefined1 auStack_424 [1032];
  socklen_t local_1c [2];
  
  local_1c[0] = 0x10;
  iVar1 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),local_1c);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  else {
    __s = *(char **)(param_1 + 0x70);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_00024108(auStack_424,__s,sVar2);
      FUN_00024970(auStack_424,param_2,iVar1);
    }
  }
  return iVar1;
}


