/* 00045040 replace_state */

void replace_state(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_2 == 0) {
    return;
  }
  do {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      iVar1 = strcasecmp((char *)*param_2,(char *)*piVar2);
      if (iVar1 == 0) {
        piVar2[1] = param_2[1];
        goto LAB_000450a8;
      }
      piVar2 = piVar2 + 2;
      iVar1 = *piVar2;
    }
    iVar1 = param_2[1];
    *piVar2 = *param_2;
    piVar2[1] = iVar1;
LAB_000450a8:
    param_2 = param_2 + 2;
    if (*param_2 == 0) {
      return;
    }
  } while( true );
}


