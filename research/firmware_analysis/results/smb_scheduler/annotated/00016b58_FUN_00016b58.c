/* 00016b58 FUN_00016b58 */

void FUN_00016b58(int *param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  ssize_t sVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  undefined4 local_9c;
  size_t local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [114];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  stack0xffffffe4 = CONCAT13((char)((uint)param_3 >> 8),CONCAT12((char)param_3,auStack_8c._112_2_));
  memset(&local_9c,0,0x80);
  if (param_1 != (int *)0x0 && param_2 != (char *)0x0) {
    local_98 = param_1[9];
    local_9c = DAT_00016d3c;
    local_93 = 0;
    local_91 = (undefined1)((uint)stack0xffffffe4 >> 0x18);
    local_94 = 0x83;
    local_92 = (undefined1)((uint)stack0xffffffe4 >> 0x10);
    sVar1 = strlen(param_2);
    memcpy(auStack_90,param_2,sVar1);
    sVar1 = strlen(param_2);
    __n = sVar1 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = sVar1 + 0x10;
        memmove(&local_94,&local_98,sVar1 + 8);
        local_98 = __n;
        auStack_8c[sVar1] = 0;
      }
      FUN_00022bac(&local_9c,__n,param_1[0x16]);
    }
    iVar4 = *param_1;
    if (param_1[0xd] == 1) {
      sVar2 = send(param_1[0xe],&local_9c,__n,0x40);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016d40 /* "cli_dialing" */,DAT_00016d44 /* "svr.c" */,0x2f4);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar2 = sendto(param_1[0xe],&local_9c,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar2 < 0) {
        FUN_0001fa50(0,DAT_00016d40 /* "cli_dialing" */,DAT_00016d44 /* "svr.c" */,0x2fc);
        iVar3 = *(int *)(iVar4 + 0x20) + -1;
        *(int *)(iVar4 + 0x20) = iVar3;
        if (iVar3 < 1) {
          FUN_0001c2ec(iVar4,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = 0x32;
      }
    }
  }
  return;
}


