/* 00035f00 FUN_00035f00 */

void FUN_00035f00(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char acStack_30 [32];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + DAT_00036250) = 0;
  iVar3 = *(int *)(param_1 + 0x990) + 1;
  *(int *)(param_1 + 0x990) = iVar3;
  if ((iVar3 < 4) || (*DAT_00036254 == 0)) {
    if (*(char *)(param_1 + 0x270) == '\0') {
      **(undefined4 **)(param_1 + 0x110) = DAT_0003627c;
      FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
      FUN_000520dc(0,DAT_00036270,DAT_00036274,DAT_00036284,DAT_00036280,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x990))
      ;
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003628c);
      FUN_00054b2c(acStack_30,DAT_00036290);
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036294);
      FUN_00054b2c(acStack_30,DAT_00036290);
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00036298);
      FUN_00054b2c(acStack_30,DAT_00036290);
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003629c);
      FUN_00054b2c(acStack_30,DAT_00036290);
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000362a0);
      FUN_00054b2c(acStack_30,DAT_00036290);
      sprintf(acStack_30,DAT_00036288,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000362a4);
      FUN_00054b2c(acStack_30,DAT_00036290);
      FUN_000520dc(0,DAT_00036270,DAT_00036274,DAT_000362ac,DAT_000362a8,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x277) = 0x14;
      *(undefined4 *)(param_1 + 0x264) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      memset((void *)(param_1 + 0x92d),0,0x20);
      uVar1 = DAT_000362b0;
      *(undefined4 *)(param_1 + 0x98c) = 0;
      *(undefined1 *)(param_1 + 0x276) = 0;
      FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),uVar1,2);
      FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036258,3);
      iVar3 = *DAT_000362b4;
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),iVar3);
      FUN_00019124(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c),0);
      if (*(int *)(param_1 + 0x91c) != 0) {
        *(undefined4 *)(param_1 + 0x91c) = 2;
      }
      FUN_0004dd9c(param_1,DAT_000362bc,DAT_000362c0,10,1,DAT_000362b8);
      if (*DAT_00036254 != 0) {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        if ((uVar2 & 1) == 0) {
          iVar3 = uVar2 + 1;
        }
        else {
          iVar3 = uVar2 - 1;
        }
        iVar3 = FUN_00022d38(iVar3);
        if (iVar3 != 0) {
          FUN_0004de34(*(undefined4 *)(iVar3 + 0x60c),DAT_000362c4,0);
        }
      }
    }
  }
  else {
    thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x120));
    FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_00036258,3);
    sprintf(acStack_30,DAT_0003625c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_30,DAT_00036260);
    *(undefined1 *)(param_1 + 0x270) = 1;
    FUN_00035ee4(param_1,DAT_00036264,DAT_00036268,0xffffffff);
    FUN_000520dc(0,DAT_00036270,DAT_00036274,DAT_00036278,DAT_0003626c,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  }
  return;
}


