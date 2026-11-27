/* 000112dc FUN_000112dc */

void FUN_000112dc(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r11;
  int *piVar4;
  
  iVar2 = *(int *)(unaff_r11 + -0xc);
  piVar3 = (int *)*DAT_000112d8;
  iVar1 = 0;
  while( true ) {
    piVar4 = (int *)(iVar2 + -0xc);
    if (param_2 <= iVar1) {
      return;
    }
    if (piVar4 < &stack0xfffffff8) break;
    if (piVar3 < piVar4) {
      return;
    }
    iVar1 = iVar1 + 1;
    *param_1 = *(undefined4 *)(iVar2 + -4);
    iVar2 = *piVar4;
    param_1 = param_1 + 1;
  }
  return;
}


