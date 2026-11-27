/* 000139b0 basest_list_get2 */

void basest_list_get2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*DAT_00013a48 == 0) {
    gsm_push_command(param_1,DAT_00013a58 /* AT+GTBCCH=0 */,2000);
    uVar1 = DAT_00013a5c /* AT+GTBCCH=? */;
    uVar2 = DAT_00013a60 /* +BCCH */;
  }
  else {
    gsm_push_command(param_1,DAT_00013a4c /* AT+QLOCKF=0 */,2000);
    uVar1 = DAT_00013a50 /* AT+QENG? */;
    uVar2 = DAT_00013a54 /* +QENG */;
  }
  gsm_push_command2(param_1,uVar1,0xffffffff,uVar2,0);
  if ((*(int *)(param_1 + 0x160) != 0) && (*(char *)(*(int *)(param_1 + 0x160) + 0x98) == '\x02')) {
    basest_lock_fixed(param_1);
    return;
  }
  return;
}


