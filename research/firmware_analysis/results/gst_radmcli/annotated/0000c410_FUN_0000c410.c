/* 0000c410 FUN_0000c410 */

void FUN_0000c410(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + -0xc);
  piVar2 = (int *)*DAT_0000c458;
  iVar1 = 0;
  while( true ) {
    if (param_4 <= iVar1) {
      return;
    }
    if (piVar3 < param_2) break;
    if (piVar2 < piVar3) {
      return;
    }
    iVar1 = iVar1 + 1;
    *param_3 = piVar3[2];
    piVar3 = (int *)(*piVar3 + -0xc);
    param_3 = param_3 + 1;
  }
  return;
}


