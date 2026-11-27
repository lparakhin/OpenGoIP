/* 00019f4c FUN_00019f4c */

void FUN_00019f4c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_9c;
  int local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_6c;
  undefined2 local_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  __n = 0x2c;
  _local_1c = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,local_1c));
  memset(&local_9c,0,0x80);
  local_98 = param_1[9];
  local_9c = DAT_0001a12c;
  local_88 = param_5;
  local_84 = param_6;
  local_80 = param_7;
  local_7c = param_8;
  local_93 = (undefined1)((uint)_local_1c >> 0x18);
  local_94 = (undefined1)((uint)_local_1c >> 0x10);
  local_78 = param_9;
  local_74 = param_10;
  local_90 = param_3;
  local_8c = param_4;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      memmove(&local_94,&local_98,0x28);
      __n = 0x30;
      local_6c = 0;
      local_98 = 0x30;
    }
    FUN_00022bac(&local_9c,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_9c,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_0001a130 /* "send_limit_time" */,DAT_0001a134 /* "svr.c" */,DAT_0001a138);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_9c,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_0001a130 /* "send_limit_time" */,DAT_0001a134 /* "svr.c" */,DAT_0001a13c);
      iVar2 = *(int *)(iVar3 + 0x20) + -1;
      *(int *)(iVar3 + 0x20) = iVar2;
      if (iVar2 < 1) {
        FUN_0001c2ec(iVar3,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x20) = 0x32;
    }
    FUN_00015484(iVar3,param_1,&local_9c,__n,param_11);
  }
  return;
}


