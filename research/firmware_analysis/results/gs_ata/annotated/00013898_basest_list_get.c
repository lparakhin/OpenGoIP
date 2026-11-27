/* 00013898 basest_list_get */

void basest_list_get(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x160) != 0) {
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14),0xffffffff);
    if (*(char *)(*(int *)(param_1 + 0x160) + 0x98) != '\0') {
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001398c,2);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013990 /* HWF */,3);
      gsm_push_command3(param_1,1,0xffffffff);
    }
    if (*DAT_00013994 == 0) {
      gsm_push_command(param_1,DAT_000139a4 /* AT+GTBCCH=0 */,2000);
      uVar1 = DAT_000139a8 /* AT+GTBCCH=? */;
      uVar2 = DAT_000139ac /* +BCCH */;
    }
    else {
      gsm_push_command(param_1,DAT_00013998 /* AT+QLOCKF=0 */,2000);
      uVar1 = DAT_0001399c /* AT+QENG? */;
      uVar2 = DAT_000139a0 /* +QENG */;
    }
    gsm_push_command2(param_1,uVar1,0xffffffff,uVar2,0);
    iVar3 = *(int *)(param_1 + 0x160);
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    start_timer(*(undefined4 *)(iVar3 + 0x18),0xffffffff);
    return;
  }
  return;
}


