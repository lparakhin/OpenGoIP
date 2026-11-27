/* 00019910 FUN_00019910 */

undefined4 FUN_00019910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    do {
      piVar3 = (int *)piVar1[2];
      if (*piVar1 != 0) {
        FUN_000209f4(*piVar1,piVar1[1]);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[2] = *(int *)(param_1 + 0x14);
      *(int **)(param_1 + 0x14) = piVar1;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x0);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_2 + 0xc);
  do {
    if (piVar1 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar1 == 0) {
      FUN_00019528(param_1,piVar1[1]);
    }
    else {
      iVar2 = FUN_000195a8(param_1,*piVar1);
      if ((iVar2 == 0) || (iVar2 = FUN_00020a24(*piVar1,iVar2,piVar1[1]), iVar2 < 0)) {
        return 0xffffffff;
      }
    }
    piVar1 = (int *)piVar1[2];
  } while( true );
}


