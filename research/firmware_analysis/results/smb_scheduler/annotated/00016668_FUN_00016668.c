/* 00016668 FUN_00016668 */

void FUN_00016668(int *param_1,undefined4 param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_a8;
  int local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_98;
  undefined4 local_28;
  
  __n = 0xc;
  local_28 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,(undefined2)local_28));
  memset(&local_a8,0,0x80);
  local_a4 = param_1[9];
  local_a8 = DAT_00016824;
  local_9f = 0;
  local_9d = (undefined1)(local_28 >> 0x18);
  local_a0 = 0x5c;
  local_9e = (undefined1)(local_28 >> 0x10);
  FUN_0001f944(0,DAT_00016830 /* "send_dev_disable" */,DAT_00016834 /* "svr.c" */,DAT_0001682c,DAT_00016828 /* "send disable id=%d, disable=%d" */,local_a4,local_28 >> 0x10);
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_a0,&local_a4,8);
      local_98 = 0;
      local_a4 = 0x10;
    }
    FUN_00022bac(&local_a8,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_a8,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016830 /* "send_dev_disable" */,DAT_00016834 /* "svr.c" */,0x284);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_a8,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016830 /* "send_dev_disable" */,DAT_00016834 /* "svr.c" */,0x28c);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
  }
  return;
}


