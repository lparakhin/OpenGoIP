/* 00014c6c FUN_00014c6c */

ssize_t FUN_00014c6c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  sockaddr *__addr;
  socklen_t local_430;
  undefined1 auStack_42c [1032];
  sockaddr sStack_24;
  
  __addr = (sockaddr *)(param_1 + 0x30);
  local_430 = 0x10;
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_24;
  }
  sVar1 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,&local_430);
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb) {
      return -*piVar3;
    }
  }
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_000172a4(auStack_42c,__s,sVar2);
    FUN_00017b04(auStack_42c,param_2,sVar1);
  }
  return sVar1;
}


