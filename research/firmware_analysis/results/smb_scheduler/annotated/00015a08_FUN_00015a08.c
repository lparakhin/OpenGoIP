/* 00015a08 FUN_00015a08 */

void FUN_00015a08(int param_1,uint param_2,int param_3)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  undefined4 local_820;
  int local_81c;
  int local_818;
  undefined1 auStack_814 [1016];
  undefined1 auStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_41c,0,0x400);
    __n = recv(param_3,auStack_41c,0x400,0);
    iVar3 = 0;
    if ((int)__n < 1) {
      FUN_0001fa50(0,DAT_00015b48 /* "svr_tcp_callback_rc4" */,DAT_00015b44 /* "svr.c" */,DAT_00015b40);
      FUN_0001cca0(param_1,param_3);
      FUN_0001cf1c(param_3,param_1,DAT_00015b4c);
      close(param_3);
    }
    else {
      do {
        memcpy(&local_81c,auStack_41c + iVar3,__n);
        FUN_00022bac(&local_81c,__n,*(undefined4 *)(param_1 + 0x28));
        iVar1 = local_818;
        if (local_81c != DAT_00015b50) {
          return;
        }
        iVar3 = iVar3 + local_818;
        sVar2 = __n - local_818;
        if ((int)__n < local_818) {
          return;
        }
        memmove(&local_818,auStack_814,local_818 - 8);
        *(undefined1 *)((int)&local_820 + iVar1) = 0;
        local_820 = 1;
        FUN_00015b54(param_1,&local_81c,iVar1 + -4,0,0,1,param_3);
        __n = sVar2;
      } while (0 < (int)sVar2);
    }
  }
  return;
}


