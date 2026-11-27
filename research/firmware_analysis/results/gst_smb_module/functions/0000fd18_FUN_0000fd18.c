/* 0000fd18 FUN_0000fd18 */

undefined4 FUN_0000fd18(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_0000fc58(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_0000fca8(param_2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_000147c4(*piVar2,iVar1,piVar2[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


