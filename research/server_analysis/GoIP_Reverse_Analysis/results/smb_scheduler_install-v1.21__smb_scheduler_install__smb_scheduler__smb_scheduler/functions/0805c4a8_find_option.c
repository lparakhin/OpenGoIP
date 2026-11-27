/* FUNCTION find_option @ 0805c4a8 */

int * find_option(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *local_8;
  
  do {
    if (*param_1 == 0) {
      if (param_2 == (char *)0x0) {
        local_8 = param_1;
      }
      else {
        local_8 = (int *)0x0;
      }
      return local_8;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*param_1,param_2), iVar2 == 0)) {
        return param_1;
      }
    }
    else {
      sVar1 = strlen((char *)*param_1);
      if ((sVar1 == param_3) && (iVar2 = strncmp((char *)*param_1,param_2,param_3), iVar2 == 0)) {
        return param_1;
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}



