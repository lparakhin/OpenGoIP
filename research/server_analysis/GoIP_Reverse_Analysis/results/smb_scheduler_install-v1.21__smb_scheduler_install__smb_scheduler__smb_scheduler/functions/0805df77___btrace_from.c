/* FUNCTION __btrace_from @ 0805df77 */

int __btrace_from(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int local_c;
  undefined4 *local_8;
  
  local_c = 0;
  for (local_8 = param_1; ((local_c < param_4 && (param_2 <= local_8)) && (local_8 <= stack_end));
      local_8 = (undefined4 *)*local_8) {
    *(undefined4 *)(local_c * 4 + param_3) = local_8[1];
    local_c = local_c + 1;
  }
  return local_c;
}



