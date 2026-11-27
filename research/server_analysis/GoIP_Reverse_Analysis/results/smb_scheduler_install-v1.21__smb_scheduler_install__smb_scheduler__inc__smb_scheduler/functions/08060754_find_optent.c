/* FUNCTION find_optent @ 08060754 */

int * find_optent(char *param_1)

{
  int iVar1;
  int *local_8;
  
  local_8 = app_optlist;
  while( true ) {
    if (local_8 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((char *)*local_8 == param_1) ||
       (((param_1 != (char *)0x0 && (*local_8 != 0)) &&
        (iVar1 = strcmp((char *)*local_8,param_1), iVar1 == 0)))) break;
    local_8 = (int *)local_8[5];
  }
  return local_8;
}



