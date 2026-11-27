/* 0001190c FUN_0001190c */

void FUN_0001190c(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_fcc;
  undefined1 auStack_fc8 [4000];
  sockaddr sStack_28;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_fc8,0,4000);
    memset(&sStack_28,0,0x10);
    local_fcc = 0x10;
    iVar4 = 0;
    while (sVar2 = recvfrom(param_3,auStack_fc8,4000,0,&sStack_28,&local_fcc), sVar2 < 0) {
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
    FUN_000113b8(param_1,auStack_fc8,sVar2);
  }
  return;
}


