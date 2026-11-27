/* 00014dc4 FUN_00014dc4 */

int FUN_00014dc4(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  socklen_t local_424;
  undefined1 auStack_420 [1032];
  
  local_424 = 0x10;
  iVar1 = recvfrom(*(int *)(param_1 + 0xc),param_2,param_3,0,(sockaddr *)(param_1 + 0x40),&local_424
                  );
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  else {
    __s = *(char **)(param_1 + 0x70);
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      FUN_000172a4(auStack_420,__s,sVar2);
      FUN_00017b04(auStack_420,param_2,iVar1);
    }
  }
  return iVar1;
}


