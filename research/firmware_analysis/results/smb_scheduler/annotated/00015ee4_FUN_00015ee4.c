/* 00015ee4 FUN_00015ee4 */

void FUN_00015ee4(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_84;
  
  __n = 0xc;
  memset(&local_94,0,0x80);
  local_90 = param_1[9];
  local_94 = DAT_00016044;
  local_8b = 0;
  local_8c = 0x5a;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      __n = 0x10;
      memmove(&local_8c,&local_90,8);
      local_84 = 0;
      local_90 = 0x10;
    }
    FUN_00022bac(&local_94,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_94,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016048 /* "send_binding_state" */,DAT_0001604c /* "svr.c" */,DAT_00016050);
      if (param_1[8] != 0) {
        FUN_00023df8(param_1[8],0xffffffff);
      }
    }
    else {
      param_1[0x1d] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xe],&local_94,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00016048 /* "send_binding_state" */,DAT_0001604c /* "svr.c" */,DAT_00016054);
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


