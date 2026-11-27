/* 0001ac8c FUN_0001ac8c */

void FUN_0001ac8c(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0x1f;
  piVar3 = DAT_0001acb4;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if (iVar1 != 0) {
      FUN_000201f8();
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


