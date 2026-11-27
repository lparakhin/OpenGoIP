/* 0001c2ec FUN_0001c2ec */

undefined4 FUN_0001c2ec(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  FUN_0001f944(0,DAT_0001c4e8 /* "reopen_sock" */,DAT_0001c4ec /* "svr.c" */,DAT_0001c4e4,DAT_0001c4e0 /* "reopen sock!" */);
  uVar1 = DAT_0001c4f4;
  uVar4 = DAT_0001c4f0;
  uVar6 = DAT_0001c4f0;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar6 = DAT_0001c4f4;
  }
  FUN_0001cf1c(*(undefined4 *)(param_2 + 0x38),param_1,uVar6);
  close(*(int *)(param_2 + 0x38));
  uVar2 = *param_1;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_00022aa0(uVar2 & 0xffff);
  if (iVar3 < 0) {
    free(param_1);
    FUN_0001f944(0,DAT_0001c4e8 /* "reopen_sock" */,DAT_0001c4ec /* "svr.c" */,DAT_0001c4fc,DAT_0001c4f8 /* "listen sock failed!: %m" */);
    uVar4 = 0xffffffff;
  }
  else {
    if (*(int *)(param_2 + 0x58) != 0) {
      uVar4 = uVar1;
    }
    param_1[8] = 0x32;
    FUN_0001cf6c(iVar3,1,param_1,uVar4);
    if (*(int *)(param_2 + 0x58) == 0) {
      for (iVar3 = FUN_0001f16c(param_1[1]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) == 0)) {
          FUN_0001a8c0();
        }
      }
      for (iVar3 = FUN_0001f16c(param_1[2]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) == 0)) {
          FUN_0001a8c0();
        }
      }
    }
    else {
      for (iVar3 = FUN_0001f16c(param_1[1]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) != 0)) {
          FUN_0001a8c0();
        }
      }
      for (iVar3 = FUN_0001f16c(param_1[2]); iVar3 != 0; iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x58) != 0)) {
          FUN_0001a8c0();
        }
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


