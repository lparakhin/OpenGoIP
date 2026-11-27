/* 00011550 get_iccid */

void get_iccid(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001158c /* AT+QCCID */;
  if ((*DAT_00011588 == 0) && (uVar1 = DAT_00011594 /* AT+GETICCID */, *DAT_00011590 == 0)) {
    uVar1 = DAT_00011598 /* AT+CCID? */;
  }
  gsm_push_command(param_1,uVar1,0xffffffff);
  return;
}


