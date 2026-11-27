/* 00012efc FUN_00012efc */

int * FUN_00012efc(char *param_1)

{
  int iVar1;
  int *local_18;
  
  local_18 = (int *)*DAT_00012fa4;
  while( true ) {
    if (local_18 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((char *)*local_18 == param_1) ||
       (((param_1 != (char *)0x0 && (*local_18 != 0)) &&
        (iVar1 = strcmp((char *)*local_18,param_1), iVar1 == 0)))) break;
    local_18 = (int *)local_18[5];
  }
  return local_18;
}


