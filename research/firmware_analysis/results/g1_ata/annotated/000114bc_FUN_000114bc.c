/* 000114bc FUN_000114bc */

void FUN_000114bc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char acStack_f0 [32];
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  FUN_00025fb8();
  iVar1 = FUN_0001ac10(param_1 + -1);
  if (iVar1 != 0) {
    sprintf(acStack_30,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_00011680 /* "ACD" */);
    FUN_00040f18(acStack_30,DAT_00011688);
    sprintf(acStack_50,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_0001168c /* "ASR" */);
    FUN_00040f18(acStack_50,DAT_00011688);
    sprintf(acStack_70,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_00011690 /* "CALLC" */);
    FUN_00040f18(acStack_70,DAT_00011688);
    sprintf(acStack_90,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_00011694 /* "CALLT" */);
    FUN_00040f18(acStack_90,DAT_00011688);
    sprintf(acStack_b0,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_00011698 /* "DIALC" */);
    FUN_00040f18(acStack_b0,DAT_00011688);
    *(undefined4 *)(iVar1 + 0x50c) = 0;
    uVar3 = (int)*(uint *)(iVar1 + 0x838) >> 4 & 0xf;
    *(undefined4 *)(iVar1 + 0x510) = 0;
    *(undefined4 *)(iVar1 + 0x514) = 0;
    *(undefined4 *)(iVar1 + 0x518) = 0;
    *(undefined4 *)(iVar1 + 0x520) = 0;
    *(undefined4 *)(iVar1 + 0x51c) = 0;
    if ((*(uint *)(iVar1 + 0x838) & 0xf) - 1 < 2) {
      if (uVar3 == 1) {
        sprintf(acStack_d0,DAT_0001169c /* "M%d_DOWN" */,*(int *)(iVar1 + 0x2a4) + 1);
        FUN_00040f18(acStack_d0,DAT_00011688);
        FUN_0003b0d4(*(undefined4 *)(iVar1 + 0x5c4),DAT_000116a0 /* "GSMUp" */,0);
      }
      else if (uVar3 - 2 < 2) {
        iVar2 = *(int *)(iVar1 + 0x5c4);
        *(undefined4 *)(iVar2 + 0x1a4) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x2a8) = 0xffffffff;
        FUN_00009e38(iVar2,4);
      }
      *(undefined4 *)(iVar1 + 0x838) = 0;
      sprintf(acStack_f0,DAT_00011684 /* "LINE%d_%s" */,*(int *)(iVar1 + 0x2a4) + 1,DAT_000116a4 /* "WARN" */);
      FUN_00040f18(acStack_f0,DAT_000116a8);
    }
  }
  return;
}


