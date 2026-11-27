/* 0002c884 FUN_0002c884 */

void FUN_0002c884(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_38 [32];
  
  piVar2 = DAT_0002c99c;
  puVar1 = DAT_0002c998;
  thunk_FUN_0004137c(*DAT_0002c998);
  iVar3 = 0;
  if (0 < *piVar2) {
    do {
      iVar5 = iVar3 + 1;
      sprintf(acStack_38,DAT_0002c9a0 /* "LINE%d_ACD" */,iVar5);
      FUN_00040f18(acStack_38,DAT_0002c9a4);
      sprintf(acStack_38,DAT_0002c9a8 /* "LINE%d_ASR" */,iVar5);
      FUN_00040f18(acStack_38,DAT_0002c9a4);
      sprintf(acStack_38,DAT_0002c9ac /* "LINE%d_CALLC" */,iVar5);
      FUN_00040f18(acStack_38,DAT_0002c9a4);
      sprintf(acStack_38,DAT_0002c9b0 /* "LINE%d_DIALC" */,iVar5);
      FUN_00040f18(acStack_38,DAT_0002c9a4);
      sprintf(acStack_38,DAT_0002c9b4 /* "LINE%d_CALLT" */,iVar5);
      FUN_00040f18(acStack_38,DAT_0002c9a4);
      FUN_00025fb8(iVar5);
      iVar3 = FUN_0001ac10(iVar3);
      iVar4 = *piVar2;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x51c) = 0;
        *(undefined4 *)(iVar3 + 0x50c) = 0;
        *(undefined4 *)(iVar3 + 0x510) = 0;
        *(undefined4 *)(iVar3 + 0x514) = 0;
        *(undefined4 *)(iVar3 + 0x518) = 0;
        *(undefined4 *)(iVar3 + 0x520) = 0;
      }
      iVar3 = iVar5;
    } while (iVar5 < iVar4);
  }
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


