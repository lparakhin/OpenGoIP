/* FUNCTION __btrace_from @ 0806232b */

int __btrace_from(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = param_1; ((local_8 < param_4 && (param_2 <= local_c)) && (local_c <= stack_end));
      local_c = (undefined4 *)*local_c) {
    *(undefined4 *)(local_8 * 4 + param_3) = local_c[1];
    local_8 = local_8 + 1;
  }
  return local_8;
}



