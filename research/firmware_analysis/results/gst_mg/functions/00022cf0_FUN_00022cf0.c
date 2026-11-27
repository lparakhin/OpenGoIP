/* 00022cf0 FUN_00022cf0 */

ssize_t FUN_00022cf0(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  int *piVar3;
  char *__s;
  sockaddr *__addr;
  undefined1 auStack_434 [1032];
  sockaddr sStack_2c;
  socklen_t local_1c [2];
  
  if ((*(uint *)(param_1 + 4) & 0x10) == 0) {
    __addr = &sStack_2c;
  }
  else {
    __addr = (sockaddr *)(param_1 + 0x30);
  }
  local_1c[0] = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 8),param_2,param_3,0,__addr,local_1c);
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb) {
      return -*piVar3;
    }
  }
  __s = *(char **)(param_1 + 0x70);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    FUN_00024108(auStack_434,__s,sVar2);
    FUN_00024970(auStack_434,param_2,sVar1);
  }
  return sVar1;
}


