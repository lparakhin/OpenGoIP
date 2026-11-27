/* 00013a64 basest_list_get3 */

void basest_list_get3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x160) != 0) && (*(int *)(*(int *)(param_1 + 0x160) + 0xa0) != 0)) {
    if (*DAT_00013b4c == 0) {
      gsm_push_command(param_1,DAT_00013b5c /* AT+GTBCCH=0 */,2000);
      uVar1 = DAT_00013b64 /* AT+GTBCCH=? */;
      uVar3 = DAT_00013b60 /* +BCCH */;
    }
    else {
      gsm_push_command(param_1,DAT_00013b50 /* AT+QLOCKF=0 */,2000);
      uVar1 = DAT_00013b54 /* AT+QENG? */;
      uVar3 = DAT_00013b58 /* +QENG */;
    }
    gsm_push_command2(param_1,uVar1,0xffffffff,uVar3,0);
    iVar2 = *(int *)(param_1 + 0x160);
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    start_timer(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
    gsm_push_command3(param_1,1,0xffffffff);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013b68,2);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013b6c /* HWF */,3);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x18),0xffffffff);
    return;
  }
  return;
}


