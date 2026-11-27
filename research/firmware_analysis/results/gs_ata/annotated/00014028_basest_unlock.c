/* 00014028 basest_unlock */

void basest_unlock(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (*(int *)(param_1 + 0x160) != 0) {
    uVar1 = DAT_000140b0 /* AT+GTBCCH=0 */;
    if (*DAT_000140a8 != 0) {
      uVar1 = DAT_000140ac /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar1,2000);
    if (param_2 != 0) {
      smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_000140b4 /* BCCH unlock */);
    }
    snprintf(acStack_30,0x20,DAT_000140b8 /* LINE%d_GSM_CUR_BST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_000140bc /* UNLOCK */);
  }
  return;
}


