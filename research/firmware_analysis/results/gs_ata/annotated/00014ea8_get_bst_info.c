/* 00014ea8 get_bst_info */

void get_bst_info(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  stop_timer(param_1[2]);
  uVar2 = DAT_00014f0c /* AT+GTBCCH? */;
  uVar1 = DAT_00014f08 /* +BCCH1 */;
  if (*DAT_00014f00 != 0) {
    uVar2 = DAT_00014f10 /* AT+QENG? */;
    uVar1 = DAT_00014f04 /* +QENG1 */;
  }
  gsm_push_command2(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


