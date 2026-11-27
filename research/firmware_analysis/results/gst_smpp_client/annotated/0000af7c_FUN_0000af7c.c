/* 0000af7c FUN_0000af7c */

void FUN_0000af7c(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xfd0);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[10];
  }
  return;
}


