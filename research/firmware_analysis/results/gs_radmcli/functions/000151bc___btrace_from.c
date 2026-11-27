/* 000151bc __btrace_from */

int __btrace_from(int param_1,int *param_2,int param_3,int param_4)

{
  int local_28;
  int *local_24;
  
  local_28 = 0;
  for (local_24 = (int *)(param_1 + -0xc);
      ((local_28 < param_4 && (param_2 <= local_24)) && (local_24 <= (int *)*DAT_00015274));
      local_24 = (int *)(*local_24 + -0xc)) {
    *(int *)(local_28 * 4 + param_3) = local_24[2];
    local_28 = local_28 + 1;
  }
  return local_28;
}


