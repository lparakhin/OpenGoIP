/* 0000c638 FUN_0000c638 */

undefined4 FUN_0000c638(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0000c6a0;
  iVar3 = 0;
  iVar2 = *DAT_0000c6a0;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(piVar1[iVar3] + 4))();
    if (iVar2 < 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = piVar1[iVar3];
  }
  fprintf((FILE *)*DAT_0000c6a4,DAT_0000c6a8 /* "cannot init module: %s\n" */,*(undefined4 *)piVar1[iVar3]);
  return 0xffffffff;
}


