/* 00012e8c FUN_00012e8c */

int * FUN_00012e8c(int *param_1,char param_2)

{
  int *local_14;
  
  local_14 = param_1;
  while( true ) {
    if (*local_14 == 0) {
      return (int *)0x0;
    }
    if ((char)local_14[1] == param_2) break;
    local_14 = local_14 + 5;
  }
  return local_14;
}


