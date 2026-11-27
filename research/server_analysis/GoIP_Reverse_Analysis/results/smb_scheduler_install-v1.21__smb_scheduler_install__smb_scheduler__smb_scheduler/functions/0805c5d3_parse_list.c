/* FUNCTION parse_list @ 0805c5d3 */

int parse_list(int param_1,int *param_2,char param_3)

{
  int local_c;
  
  for (local_c = 0;
      (*(char *)(local_c + param_1) != '\0' && (*(char *)(local_c + param_1) != param_3));
      local_c = local_c + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(local_c + param_1) == param_3) {
      *param_2 = local_c + param_1 + 1;
    }
    else {
      *param_2 = local_c + param_1;
    }
  }
  return local_c;
}



