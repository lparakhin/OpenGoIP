/* 0001acb8 FUN_0001acb8 */

void FUN_0001acb8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0x1f;
  piVar3 = DAT_0001ace0;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if (iVar1 != 0) {
      FUN_0002030c();
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


