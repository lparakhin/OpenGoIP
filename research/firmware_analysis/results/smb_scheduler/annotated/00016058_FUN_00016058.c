/* 00016058 FUN_00016058 */

void FUN_00016058(int *param_1,undefined4 param_2)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_98;
  int local_94;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_88;
  undefined2 local_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  
  __n = 0xc;
  _local_18 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,local_18));
  memset(&local_98,0,0x80);
  local_94 = param_1[9];
  local_98 = DAT_000161d8;
  local_8f = 0;
  local_8d = (undefined1)((uint)_local_18 >> 0x18);
  local_90 = 0x5b;
  local_8e = (undefined1)((uint)_local_18 >> 0x10);
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_90,&local_94,8);
      local_88 = 0;
      local_94 = 0x10;
    }
    FUN_00022bac(&local_98,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_98,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_000161dc /* "send_binding_state2" */,DAT_000161e0 /* "svr.c" */,0x200);
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_98,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_000161dc /* "send_binding_state2" */,DAT_000161e0 /* "svr.c" */,DAT_000161e4);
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


