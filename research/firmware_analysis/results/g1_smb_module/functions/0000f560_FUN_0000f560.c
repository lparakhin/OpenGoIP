/* 0000f560 FUN_0000f560 */

int * FUN_0000f560(int *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
    iVar1 = *param_1;
  }
  return param_1;
}


