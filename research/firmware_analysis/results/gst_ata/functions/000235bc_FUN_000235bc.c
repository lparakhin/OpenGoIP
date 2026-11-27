/* 000235bc FUN_000235bc */

undefined4 FUN_000235bc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      FUN_000234fc(param_1,piVar2[1]);
    }
    else {
      iVar1 = FUN_0002354c(param_2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_0004f984(*piVar2,iVar1,piVar2[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


