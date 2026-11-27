/* 0003f9f4 sms_limit_check_again */

void sms_limit_check_again(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = set_sms_remain(param_1,1);
  if (iVar1 != 0) {
    return;
  }
  syscfg_save();
  return;
}


