/* 0001648c FUN_0001648c */

void FUN_0001648c(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  undefined4 local_120;
  size_t local_11c;
  undefined1 local_118;
  undefined1 local_117;
  char acStack_114 [4];
  undefined1 auStack_110 [242];
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  stack0xffffffe0 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,auStack_110._240_2_))
  ;
  memset(&local_120,0,0x100);
  if ((param_1 != (int *)0x0) && (param_1[1] != 0 && param_3 != 0)) {
    local_11c = param_1[9];
    local_117 = (undefined1)((uint)stack0xffffffe0 >> 0x18);
    local_120 = DAT_00016650;
    local_118 = (undefined1)((uint)stack0xffffffe0 >> 0x10);
    iVar1 = snprintf(acStack_114,0xf4,DAT_00016654,param_3);
    __n = iVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = iVar1 + 0x10;
        memmove(&local_118,&local_11c,iVar1 + 8);
        local_11c = __n;
        auStack_110[iVar1] = 0;
      }
      FUN_00022bac(&local_120,__n,param_1[0x16]);
    }
    iVar1 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_120,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016658 /* "cli_send_cmd" */,DAT_0001665c /* "svr.c" */,DAT_00016660);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_120,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016658 /* "cli_send_cmd" */,DAT_0001665c /* "svr.c" */,DAT_00016664);
        iVar3 = *(int *)(iVar1 + 0x20) + -1;
        *(int *)(iVar1 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar1,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x20) = 0x32;
      }
    }
  }
  return;
}


