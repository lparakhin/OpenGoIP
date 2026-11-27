/* 0000bf14 FUN_0000bf14 */

undefined4 FUN_0000bf14(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = DAT_0000bf6c;
  while( true ) {
    if (*piVar3 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar3 + 4))();
    if (iVar1 < 0) break;
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  fprintf((FILE *)*DAT_0000bf70,DAT_0000bf74 /* "cannot init module: %s\n" */,*(undefined4 *)DAT_0000bf6c[iVar2],
          (undefined4 *)DAT_0000bf6c[iVar2],in_r3);
  return 0xffffffff;
}


