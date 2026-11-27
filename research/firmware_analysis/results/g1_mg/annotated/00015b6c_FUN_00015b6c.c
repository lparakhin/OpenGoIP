/* 00015b6c FUN_00015b6c */

int FUN_00015b6c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2[1] == 2) break;
    piVar2 = (int *)*piVar2;
  }
  uVar1 = FUN_0000fbac(piVar2[4]);
  FUN_00017ca0(uVar1,piVar2[4],DAT_00015bd0);
  uVar1 = FUN_0000fbac(piVar2[6]);
  FUN_00017ca0(uVar1,piVar2[6],DAT_00015bd0);
  piVar2[1] = 3;
  return (int)piVar2;
}


