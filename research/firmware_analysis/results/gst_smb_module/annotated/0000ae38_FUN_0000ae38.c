/* 0000ae38 FUN_0000ae38 */

void FUN_0000ae38(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  char cVar3;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined1 local_4a8;
  undefined1 local_4a4;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  local_28 = DAT_0000b050;
  local_22 = 100;
  local_24 = 2;
  local_2c = param_1[5];
  iVar1 = snprintf(acStack_90,0x40,DAT_0000b054 /* "%s%d%x" */,param_1[6],param_2,local_2c);
  FUN_00011548(acStack_90,iVar1,&local_50);
  local_4d0 = local_28;
  local_4cc = local_2c;
  local_4c8 = local_22;
  local_4c6 = local_24;
  local_4c0 = local_50;
  uStack_4bc = uStack_4c;
  uStack_4b8 = uStack_48;
  uStack_4b4 = uStack_44;
  local_4b0 = *(undefined4 *)(param_3 + 0x14);
  uStack_4ac = *(undefined4 *)(param_3 + 0x18);
  local_30 = 0x28;
  iVar1 = *DAT_0000b058;
  local_4a8 = 0;
  local_4c4 = param_2;
  if (iVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4c8,&local_4cc,0x24);
      local_30 = 0x2c;
      local_4cc = 0x2c;
      local_4a4 = 0;
    }
    FUN_00013464(&local_4d0,local_30,iVar1);
  }
  if (param_1[3] == 1) {
    if ((-1 < (int)param_1[1]) && (sVar2 = send(param_1[1],&local_4d0,local_30,0x40), sVar2 < 0)) {
      FUN_000105b8(0,DAT_0000b060 /* "network_checking" */,DAT_0000b064 /* "cli.c" */,DAT_0000b068,DAT_0000b05c /* "id:%d,send error:%m" */,*param_1);
      FUN_0000f144(param_1[1],param_1,DAT_0000b06c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      FUN_000106c0(0,DAT_0000b060 /* "network_checking" */,DAT_0000b064 /* "cli.c" */,DAT_0000b070);
      cVar3 = *(char *)((int)param_1 + 0x895) + -1;
      *(char *)((int)param_1 + 0x895) = cVar3;
      if (cVar3 == '\0') {
        FUN_0000ad08(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


