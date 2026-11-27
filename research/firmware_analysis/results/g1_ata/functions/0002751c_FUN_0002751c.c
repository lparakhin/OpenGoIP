/* 0002751c FUN_0002751c */

void FUN_0002751c(int param_1,undefined4 param_2,char *param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_50 [32];
  char acStack_30 [32];
  
  pcVar3 = (char *)FUN_0002540c(DAT_0002783c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    sprintf(acStack_30,DAT_00027844,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00027840);
    FUN_00040f18(acStack_30,param_3);
    strncpy((char *)(param_1 + 0x210),param_3,0x14);
    piVar1 = DAT_0002784c;
    sprintf(acStack_50,DAT_00027844,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00027848);
    FUN_00040f18(acStack_50,DAT_00027850);
    if (*piVar1 == 0) {
      FUN_00009d30(param_1,DAT_00027854,0xffffffff);
    }
    FUN_00009d30(param_1,DAT_00027858,1000);
    pcVar3 = (char *)FUN_0002540c(DAT_0002785c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      FUN_00009d30(param_1,DAT_00027860,0xffffffff);
    }
    pcVar3 = (char *)FUN_0002540c(DAT_00027864,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      uVar4 = DAT_00027868;
      if ((*piVar1 == 0) && (uVar4 = DAT_00027874, *DAT_0002786c != 0)) {
        uVar4 = DAT_00027870;
      }
      FUN_00009d30(param_1,uVar4,0xffffffff);
    }
    if ((*DAT_00027878 == 0) && (*DAT_0002786c == 0)) {
      FUN_00009d30(param_1,DAT_0002787c,0xffffffff);
      FUN_00009d30(param_1,DAT_00027880,0xffffffff);
      FUN_00009d30(param_1,DAT_00027884,1000);
      FUN_00009d30(param_1,DAT_00027888,1000);
    }
    piVar1 = DAT_0002786c;
    if (*DAT_0002786c != 0) {
      FUN_00009d30(param_1,DAT_0002788c,1000);
    }
    uVar4 = DAT_00027894;
    if (*DAT_0002784c != 0) {
      uVar4 = DAT_00027890;
    }
    FUN_00009d30(param_1,uVar4,0xffffffff);
    FUN_00027478(param_1);
    FUN_00027180(param_1,0);
    piVar2 = DAT_000278a8;
    if (*(int *)(param_1 + 600) == 0) {
      uVar4 = DAT_00027898;
      if (*piVar1 == 0) {
        uVar4 = DAT_0002789c;
      }
      FUN_00009d30(param_1,uVar4,0xffffffff);
      uVar4 = DAT_000278a0;
    }
    else if (*piVar1 == 0) {
      *(char *)(param_1 + 0x194) = (char)*DAT_000278a8;
      uVar4 = DAT_000278ac;
      if (*piVar2 != 2) {
        uVar4 = DAT_000278b0;
      }
      FUN_00009db4(param_1,uVar4,0xffffffff,DAT_000278b4,0);
      uVar4 = DAT_000278b8;
    }
    else {
      FUN_00009d30(param_1,DAT_000278a4,0xffffffff);
      uVar4 = DAT_000278b8;
    }
    FUN_00009d30(param_1,uVar4,0xffffffff);
    FUN_00041600(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    FUN_00025664(*(undefined4 *)(param_1 + 0x10c));
    if ((*(int *)(param_1 + 0x1a4) < 1) && (*(int *)(param_1 + 0x1a8) != 0)) {
      FUN_00009d30(param_1,DAT_00027858,0xffffffff);
      FUN_00041600(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    }
    FUN_0003b034(param_1,DAT_000278bc,DAT_000278c0,0x78,1,0);
  }
  return;
}


