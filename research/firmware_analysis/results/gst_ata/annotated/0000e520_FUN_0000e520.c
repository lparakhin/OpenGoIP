/* 0000e520 FUN_0000e520 */

void FUN_0000e520(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [36];
  
  if (*(int *)(param_1 + 0x16c) != 0) {
    FUN_000520dc(0,DAT_0000e5f8 /* "basest_unlock" */,DAT_0000e5fc /* "basest.c" */,DAT_0000e600,DAT_0000e5f4 /* "channel%d unlock" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
      uVar1 = DAT_0000e608 /* "AT+GTBCCH=0" */;
      if (*DAT_0000e604 != 0) {
        uVar1 = DAT_0000e60c /* "AT+QLOCKF=0" */;
      }
      FUN_00009d44(param_1,uVar1,2000);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
    if (param_2 != 0) {
      FUN_0003202c(*(undefined4 *)(param_1 + 0x10c),DAT_0000e610 /* "BCCH unlock" */);
    }
    snprintf(acStack_30,0x20,DAT_0000e614 /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00054b2c(acStack_30,DAT_0000e618 /* "UNLOCK" */);
  }
  return;
}


