/* 0000b01c FUN_0000b01c */

void FUN_0000b01c(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_fd0;
  undefined1 auStack_fcc [4000];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_fcc,0,4000);
    memset(&sStack_2c,0,0x10);
    local_fd0 = 0x10;
    iVar4 = 0;
    while (sVar2 = recvfrom(param_3,auStack_fcc,4000,0,&sStack_2c,&local_fd0), sVar2 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0xb) {
        return;
      }
      bVar1 = 4 < iVar4;
      iVar4 = iVar4 + 1;
      if (bVar1) {
        return;
      }
    }
    FUN_0000a9e4(param_1,auStack_fcc,sVar2);
  }
  return;
}


