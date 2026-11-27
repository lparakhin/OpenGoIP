/* 00014bdc FUN_00014bdc */

int FUN_00014bdc(int param_1,int param_2)

{
  int local_1c;
  
  local_1c = 0;
  while( true ) {
    if (param_2 <= local_1c) {
      return 0;
    }
    if (*(int *)(local_1c * 0x28 + param_1 + 4) == 2) break;
    local_1c = local_1c + 1;
  }
  return local_1c;
}


