/* 0000aed8 FUN_0000aed8 */

void FUN_0000aed8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined1 uVar5;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  uint local_460;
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
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    if (*(char *)(param_1 + 0x22a) == '\0') {
      uVar5 = 1;
    }
    else {
      uVar5 = 0x65;
    }
    uVar4 = param_1[5];
    local_460 = (uint)CONCAT12(uVar5,2);
    __n = 0x20;
    iVar2 = snprintf(acStack_4a0,0x40,DAT_0000b128 /* "%s%d%x" */,param_1[6],uVar4,uVar4);
    FUN_00012778(acStack_4a0,iVar2,&local_4c0);
    piVar1 = DAT_0000b130;
    local_450 = param_1[5];
    local_453 = (undefined1)(local_460 >> 0x18);
    local_451 = (undefined1)(local_460 >> 8);
    local_454 = (undefined1)(local_460 >> 0x10);
    local_452 = (undefined1)local_460;
    local_45c = DAT_0000b12c;
    local_44c = local_4c0;
    uStack_448 = uStack_4bc;
    uStack_444 = uStack_4b8;
    uStack_440 = uStack_4b4;
    local_458 = uVar4;
    if (*DAT_0000b130 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_454,&local_458,0x1c);
        local_438 = 0;
        local_458 = 0x24;
      }
      FUN_000149b0(&local_45c,__n,*piVar1);
    }
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if (iVar2 < 0) {
        return;
      }
      sVar3 = send(iVar2,&local_45c,__n,0x40);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000b13c /* "keepAlive" */,DAT_0000b140 /* "cli.c" */,DAT_0000b138,DAT_0000b134 /* "id:%d,send error:%m" */,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000b144);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_45c,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000117ec(0,DAT_0000b13c /* "keepAlive" */,DAT_0000b140 /* "cli.c" */,DAT_0000b148);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      if (*(char *)(param_1 + 0x22a) == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 0x65;
      }
      FUN_0000a870(param_1,&local_45c,__n,uVar4,1);
    }
  }
  FUN_00015bfc(param_1[0xe],0xffffffff);
  FUN_0000a4d0(param_1,DAT_0000b14c /* "MSTATE" */,6);
  return;
}


