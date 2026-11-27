/* FUNCTION find_option @ 08060668 */

int * find_option(int *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *local_c;
  
  do {
    if (*param_1 == 0) {
      if (param_2 == (char *)0x0) {
        local_c = param_1;
      }
      else {
        local_c = (int *)0x0;
      }
      return local_c;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*param_1,param_2), iVar2 == 0)) {
        return param_1;
      }
    }
    else {
      uVar3 = 0xffffffff;
      pcVar4 = (char *)*param_1;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((~uVar3 - 1 == param_3) && (iVar2 = strncmp((char *)*param_1,param_2,param_3), iVar2 == 0)
         ) {
        return param_1;
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}



