/* 000116ac FUN_000116ac */

void FUN_000116ac(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char acStack_d4 [32];
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar1 = atoi(param_1);
  iVar2 = FUN_0001ac10(iVar1 + -1);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x838) & 0xf;
    uVar4 = (int)*(uint *)(iVar2 + 0x838) >> 4 & 0xf;
    if (uVar3 - 1 < 2) {
      sprintf(acStack_34,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_00011880 /* "ACD" */);
      FUN_00040f18(acStack_34,DAT_00011888);
      sprintf(acStack_54,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_0001188c /* "ASR" */);
      FUN_00040f18(acStack_54,DAT_00011888);
      sprintf(acStack_74,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_00011890 /* "CALLC" */);
      FUN_00040f18(acStack_74,DAT_00011888);
      sprintf(acStack_94,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_00011894 /* "CALLT" */);
      FUN_00040f18(acStack_94,DAT_00011888);
      sprintf(acStack_b4,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_00011898 /* "DIALC" */);
      FUN_00040f18(acStack_b4,DAT_00011888);
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x510) = 0;
      *(undefined4 *)(iVar2 + 0x50c) = 0;
      *(undefined4 *)(iVar2 + 0x514) = 0;
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      FUN_00025fb8(iVar1);
    }
    else if (uVar3 == 4) {
      *(undefined4 *)(iVar2 + 0x528) = 0;
    }
    else if (uVar3 == 3) {
      *(undefined4 *)(iVar2 + 0x524) = 0;
    }
    else if (uVar3 == 5) {
      *(undefined4 *)(iVar2 + 0x538) = 0;
    }
    if (uVar4 == 1) {
      FUN_0003b0d4(*(undefined4 *)(iVar2 + 0x5c4),DAT_0001189c /* "GSMUp" */,0);
    }
    else if (uVar4 - 2 < 2) {
      iVar1 = *(int *)(iVar2 + 0x5c4);
      *(undefined4 *)(iVar1 + 0x1a4) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2a8) = 0xffffffff;
      FUN_00009e38(iVar1,4);
    }
    sprintf(acStack_d4,DAT_00011884 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_000118a0 /* "WARN" */);
    FUN_00040f18(acStack_d4,DAT_000118a4);
    *(undefined4 *)(iVar2 + 0x838) = 0;
  }
  return;
}


