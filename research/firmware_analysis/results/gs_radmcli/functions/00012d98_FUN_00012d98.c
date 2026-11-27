/* 00012d98 FUN_00012d98 */

int * FUN_00012d98(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *local_20;
  int *local_14;
  
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
      if (param_2 == (char *)0x0) {
        local_20 = local_14;
      }
      else {
        local_20 = (int *)0x0;
      }
      return local_20;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*local_14,param_2), iVar2 == 0)) {
        return local_14;
      }
    }
    else {
      sVar1 = strlen((char *)*local_14);
      if ((sVar1 == param_3) && (iVar2 = strncmp((char *)*local_14,param_2,param_3), iVar2 == 0)) {
        return local_14;
      }
    }
    local_14 = local_14 + 5;
  } while( true );
}


