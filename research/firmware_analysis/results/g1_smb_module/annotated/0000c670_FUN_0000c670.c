/* 0000c670 FUN_0000c670 */

void FUN_0000c670(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  char acStack_4a8 [64];
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 local_45a;
  undefined1 local_459;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_444 [8];
  undefined1 local_43c;
  undefined1 local_438;
  
  uVar4 = param_1[5];
  local_468 = 0x640002;
  __n = 0x28;
  iVar2 = snprintf(acStack_4a8,0x40,DAT_0000c870 /* "%s%d%x" */,param_1[6],param_2,uVar4);
  FUN_00012778(acStack_4a8,iVar2,&local_4c8);
  piVar1 = DAT_0000c878;
  local_464 = DAT_0000c874;
  local_45b = (undefined1)((uint)local_468 >> 0x18);
  local_459 = (undefined1)((uint)local_468 >> 8);
  local_45c = (undefined1)((uint)local_468 >> 0x10);
  local_45a = (undefined1)local_468;
  local_454 = local_4c8;
  uStack_450 = uStack_4c4;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  local_460 = uVar4;
  local_458 = param_2;
  memcpy(auStack_444,(void *)(param_3 + 0x14),8);
  local_43c = 0;
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      __n = 0x2c;
      memmove(&local_45c,&local_460,0x24);
      local_438 = 0;
      local_460 = 0x2c;
    }
    FUN_000149b0(&local_464,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_464,__n,0x40), sVar3 < 0)) {
      FUN_000116e0(0,DAT_0000c884 /* "network_checking" */,DAT_0000c888 /* "cli.c" */,DAT_0000c880,DAT_0000c87c /* "id:%d,send error:%m" */,*param_1);
      FUN_0000ecb8(param_1[1],param_1,DAT_0000c88c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_464,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      FUN_000117ec(0,DAT_0000c884 /* "network_checking" */,DAT_0000c888 /* "cli.c" */,DAT_0000c890);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        FUN_0000d4e8(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


