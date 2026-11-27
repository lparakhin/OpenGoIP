/* FUNCTION parse_list @ 08053974 */

int parse_list(int param_1,int *param_2,char param_3)

{
  int local_8;
  
  for (local_8 = 0;
      (*(char *)(local_8 + param_1) != '\0' && (*(char *)(local_8 + param_1) != param_3));
      local_8 = local_8 + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(local_8 + param_1) == param_3) {
      *param_2 = param_1 + 1 + local_8;
    }
    else {
      *param_2 = local_8 + param_1;
    }
  }
  return local_8;
}



