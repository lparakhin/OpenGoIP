/* 0001b2b0 call_count_limit_check_again */

void call_count_limit_check_again(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = set_call_count_remain(param_1,0);
  if (iVar1 == 0) {
    syscfg_save();
  }
  check_remain_disable_voip(param_1);
  return;
}


