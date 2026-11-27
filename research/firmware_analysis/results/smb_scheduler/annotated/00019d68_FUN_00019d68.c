/* 00019d68 FUN_00019d68 */

void FUN_00019d68(int *param_1,undefined4 param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  size_t __n;
  undefined4 local_9c;
  size_t local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 auStack_90 [118];
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  sVar4 = 0xc;
  stack0xffffffe4 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,auStack_90._116_2_));
  memset(&local_9c,0,0x80);
  local_98 = param_1[9];
  local_9c = DAT_00019f38;
  local_93 = (undefined1)((uint)stack0xffffffe4 >> 0x18);
  local_94 = (undefined1)((uint)stack0xffffffe4 >> 0x10);
  if (param_3 != (void *)0x0 && param_4 != 0) {
    memcpy(auStack_90,param_3,param_4);
    sVar4 = param_4 + 0xc;
  }
  __n = sVar4;
  if (param_1[0x16] != 0) {
    if (param_1[0xd] == 1) {
      memmove(&local_94,&local_98,sVar4 - 4);
      __n = sVar4 + 4;
      local_98 = __n;
      *(undefined1 *)((int)&local_98 + sVar4) = 0;
    }
    FUN_00022bac(&local_9c,__n,param_1[0x16]);
  }
  iVar3 = *param_1;
  if (param_1[0xd] == 1) {
    sVar1 = send(param_1[0xe],&local_9c,__n,0x40);
    if (sVar1 < 0) {
      FUN_0001fa50(0,DAT_00019f3c /* "send_ctl_msg" */,DAT_00019f40 /* "svr.c" */,DAT_00019f44);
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
      FUN_0001fa50(0,DAT_00019f3c /* "send_ctl_msg" */,DAT_00019f40 /* "svr.c" */,DAT_00019f48);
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
    FUN_00015484(iVar3,param_1,&local_9c,__n,param_5);
  }
  return;
}


