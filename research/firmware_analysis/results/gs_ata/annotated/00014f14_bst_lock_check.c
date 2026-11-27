/* 00014f14 bst_lock_check */

void bst_lock_check(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  stop_timer(param_1[3]);
  uVar2 = DAT_00014f78 /* AT+GTBCCH? */;
  uVar1 = DAT_00014f74 /* +BCCH3 */;
  if (*DAT_00014f6c != 0) {
    uVar2 = DAT_00014f7c /* AT+QENG? */;
    uVar1 = DAT_00014f70 /* +QENG3 */;
  }
  gsm_push_command2(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


