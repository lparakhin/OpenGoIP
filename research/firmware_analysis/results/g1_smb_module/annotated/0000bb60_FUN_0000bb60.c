/* 0000bb60 FUN_0000bb60 */

void FUN_0000bb60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined1 local_454;
  undefined1 local_453;
  undefined1 local_452;
  undefined1 local_451;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 local_438;
  
  __n = 0x20;
  uVar4 = param_1[5];
  local_460 = 0xc80002;
  iVar2 = snprintf(acStack_4a0,0x40,DAT_0000bd94 /* "%s%d%x" */,param_1[6],uVar4,uVar4);
  FUN_00012778(acStack_4a0,iVar2,&local_4c0);
  piVar1 = DAT_0000bd9c;
  local_450 = param_1[5];
  local_453 = (undefined1)((uint)local_460 >> 0x18);
  local_451 = (undefined1)((uint)local_460 >> 8);
  local_454 = (undefined1)((uint)local_460 >> 0x10);
  local_452 = (undefined1)local_460;
  local_45c = DAT_0000bd98;
  local_44c = local_4c0;
  uStack_448 = uStack_4bc;
  uStack_444 = uStack_4b8;
  uStack_440 = uStack_4b4;
  local_458 = uVar4;
  if (*DAT_0000bd9c != 0) {
    if (param_1[3] == 1) {
      __n = 0x24;
      memmove(&local_454,&local_458,0x1c);
      local_438 = 0;
      local_458 = 0x24;
    }
    FUN_000149b0(&local_45c,__n,*piVar1);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    FUN_00015bfc(param_1[0x13],0xffffffff);
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_45c,__n,0x40), sVar3 < 0)) {
        FUN_000116e0(0,DAT_0000bda8 /* "cli_type_check" */,DAT_0000bdac /* "cli.c" */,DAT_0000bda4,DAT_0000bda0 /* "id:%d,send error:%m" */,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000bdb0);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_45c,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000bda8 /* "cli_type_check" */,DAT_0000bdac /* "cli.c" */,DAT_0000bdb8,DAT_0000bdb4 /* "Send module state: %m" */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a870(param_1,&local_45c,__n,200,1);
    }
  }
  return;
}


