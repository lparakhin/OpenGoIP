/* 00015690 FUN_00015690 */

void FUN_00015690(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_430;
  undefined1 auStack_42c [1024];
  sockaddr sStack_2c;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_42c,0,0x400);
    memset(&sStack_2c,0,0x10);
    local_430 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_42c,0x400,0,&sStack_2c,&local_430);
      if (-1 < sVar2) {
        if (*(int *)(param_1 + 0x28) != 0) {
          FUN_00022bac(auStack_42c,sVar2);
        }
        FUN_00015b54(param_1,auStack_42c,sVar2,&sStack_2c,local_430,0,param_3,1);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    FUN_0001fa50(0,DAT_00015798 /* "svr_callback_rc4" */,DAT_0001579c /* "svr.c" */,DAT_000157a0);
  }
  return;
}


