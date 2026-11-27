/* 0000c60c FUN_0000c60c */

undefined4 FUN_0000c60c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0000c674;
  iVar3 = 0;
  iVar2 = *DAT_0000c674;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(piVar1[iVar3] + 4))();
    if (iVar2 < 0) break;
    iVar3 = iVar3 + 1;
    iVar2 = piVar1[iVar3];
  }
  fprintf((FILE *)*DAT_0000c678,DAT_0000c67c /* "cannot init module: %s\n" */,*(undefined4 *)piVar1[iVar3]);
  return 0xffffffff;
}


