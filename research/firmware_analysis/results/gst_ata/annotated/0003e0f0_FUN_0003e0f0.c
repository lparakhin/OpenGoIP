/* 0003e0f0 FUN_0003e0f0 */

void FUN_0003e0f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_38 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(DAT_0003e200 + 8));
  piVar1 = DAT_0003e204;
  iVar4 = 0;
  while (iVar4 < *piVar1) {
    iVar3 = iVar4 + 1;
    sprintf(acStack_38,DAT_0003e208 /* "LINE%d_ACD" */,iVar3);
    FUN_00054b2c(acStack_38,DAT_0003e20c);
    sprintf(acStack_38,DAT_0003e210 /* "LINE%d_ASR" */,iVar3);
    FUN_00054b2c(acStack_38,DAT_0003e20c);
    sprintf(acStack_38,DAT_0003e214 /* "LINE%d_CALLC" */,iVar3);
    FUN_00054b2c(acStack_38,DAT_0003e20c);
    sprintf(acStack_38,DAT_0003e218 /* "LINE%d_DIALC" */,iVar3);
    FUN_00054b2c(acStack_38,DAT_0003e20c);
    sprintf(acStack_38,DAT_0003e21c /* "LINE%d_CALLT" */,iVar3);
    FUN_00054b2c(acStack_38,DAT_0003e20c);
    FUN_000322d0(iVar3);
    iVar2 = FUN_00022d38(iVar4);
    iVar4 = iVar3;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x514) = 0;
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      *(undefined4 *)(iVar2 + 0x528) = 0;
      *(undefined4 *)(iVar2 + 0x524) = 0;
    }
  }
  FUN_00055218(*(undefined4 *)(DAT_0003e200 + 8),0xffffffff);
  return;
}


