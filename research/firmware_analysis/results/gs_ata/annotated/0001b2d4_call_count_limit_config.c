/* 0001b2d4 call_count_limit_config */

void call_count_limit_config(undefined4 param_1)

{
  set_call_count_remain(param_1,1);
  check_remain_disable_voip(param_1);
  return;
}


