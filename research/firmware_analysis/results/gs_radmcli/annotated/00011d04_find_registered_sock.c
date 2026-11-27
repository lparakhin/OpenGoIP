/* 00011d04 find_registered_sock */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int local_20;
  
  local_20 = 0;
  while( true ) {
    if (*DAT_00011df0 <= local_20) {
      return -1;
    }
    if (((param_1 == *(int *)(local_20 * 8 + *DAT_00011df4)) &&
        (param_2 == *(int *)(local_20 * 0xc + *DAT_00011df8))) &&
       (param_3 == *(int *)(local_20 * 0xc + *DAT_00011df8 + 4))) break;
    local_20 = local_20 + 1;
  }
  return local_20;
}


