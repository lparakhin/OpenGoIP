/* 0002385c FUN_0002385c */

int FUN_0002385c(int param_1)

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
  uVar1 = FUN_0001d0c8(piVar2[5]);
  FUN_000253d4(uVar1,piVar2[5],DAT_000238c8);
  uVar1 = FUN_0001d0c8(piVar2[7]);
  FUN_000253d4(uVar1,piVar2[7],DAT_000238c8);
  piVar2[1] = 3;
  FUN_0001d0ec(piVar2[5]);
  return (int)piVar2;
}


