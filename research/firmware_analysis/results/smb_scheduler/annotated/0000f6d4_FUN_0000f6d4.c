/* 0000f6d4 FUN_0000f6d4 */

void FUN_0000f6d4(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_830;
  undefined1 auStack_82c [2048];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_82c,0,0x800);
    memset(&sStack_2c,0,0x10);
    local_830 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_82c,0x800,0,&sStack_2c,&local_830);
      if (-1 < sVar2) {
        FUN_0000f7ac(param_1,auStack_82c,sVar2);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0001fa50(0,DAT_0000f7a4 /* "manager_callback" */,DAT_0000f7a8 /* "manager.c" */,0x36);
  }
  return;
}


