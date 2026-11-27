/* 0003d13c set_base_cell */

void set_base_cell(int param_1,int param_2)

{
  int iVar1;
  char acStack_b8 [32];
  char acStack_98 [128];
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  gsm_push_command(iVar1,DAT_0003d23c /* AT+GTBCCH=0 */,1000);
  if (param_2 != 0) {
    sprintf(acStack_98,DAT_0003d240 /* AT+GTBCCH=1,%d */,param_2);
    gsm_push_command(iVar1,acStack_98,1000);
    __debug_log(4,DAT_0003d248 /* set_base_cell */,DAT_0003d250 /* remote_ctl.c */,DAT_0003d24c,DAT_0003d244 /* channel%d set BCCH: %s */,
                *(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1,acStack_98);
    smb_log(*(undefined4 *)(iVar1 + 0x10c),DAT_0003d254 /* BCCH %s */,acStack_98);
    sprintf(acStack_98,DAT_0003d258 /* LINE%d_GSM_CUR_BST */,*(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_b8,DAT_0003d25c,param_2);
    setsyscfg(acStack_98,acStack_b8);
    sprintf(acStack_98,DAT_0003d260 /* LINE%d_GSM_BST_CODE */,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_98,acStack_b8);
    syscfg_save();
    if (*(int *)(iVar1 + 0x160) != 0) {
      *(int *)(*(int *)(iVar1 + 0x160) + 0x9c) = param_2;
    }
  }
  return;
}


