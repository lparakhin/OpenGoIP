/* 0003b1f0 FUN_0003b1f0 */

void FUN_0003b1f0(int *param_1,int *param_2)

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
        goto LAB_0003b258;
      }
      piVar2 = piVar2 + 2;
      iVar1 = *piVar2;
    }
    iVar1 = param_2[1];
    *piVar2 = *param_2;
    piVar2[1] = iVar1;
LAB_0003b258:
    param_2 = param_2 + 2;
    if (*param_2 == 0) {
      return;
    }
  } while( true );
}


