/* 0001c90c FUN_0001c90c */

void FUN_0001c90c(undefined4 *param_1)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  timeval tStack_10c;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  char acStack_e4 [64];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [100];
  
  FUN_0001c92c(param_1 + 0x2b,param_1);
  memset(&local_a0,0,0x80);
  uVar3 = param_1[9];
  local_a4 = 0x640002;
  iVar1 = snprintf(acStack_e4,0x40,DAT_0001c8fc /* "%s%d%x" */,param_1[0x14],param_1[0x2d],uVar3);
  FUN_00020a6c(acStack_e4,iVar1,&local_104);
  local_94 = param_1[0x2d];
  local_90 = local_104;
  uStack_8c = uStack_100;
  uStack_88 = uStack_fc;
  uStack_84 = uStack_f8;
  local_95 = (undefined1)((uint)local_a4 >> 8);
  local_96 = (undefined1)local_a4;
  local_97 = (undefined1)((uint)local_a4 >> 0x18);
  local_98 = (undefined1)((uint)local_a4 >> 0x10);
  local_a0 = DAT_0001c900;
  local_9c = uVar3;
  gettimeofday(&tStack_10c,(__timezone_ptr_t)0x0);
  memcpy(auStack_80,&tStack_10c,8);
  thunk_FUN_00023bac(param_1[0x2b]);
  iVar1 = FUN_0001c66c(*param_1,param_1);
  if (iVar1 == 0) {
    if (param_1[0x16] != 0) {
      FUN_00022bac(&local_a0,0x28,param_1[0x16]);
    }
    sVar2 = sendto(param_1[0xe],&local_a0,0x28,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
    if (sVar2 < 0) {
      FUN_0001fa50(0,DAT_0001c904 /* "network_checking" */,DAT_0001c908 /* "udptest.c" */,0x6b);
    }
    param_1[0x2d] = param_1[0x2d] + 1;
    FUN_00023df8(param_1[0x2b],0xffffffff);
  }
  return;
}


