/* 0002c168 FUN_0002c168 */

void FUN_0002c168(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = DAT_0002c1c4;
  puVar1 = DAT_0002c1c0;
  iVar4 = 0;
  thunk_FUN_0004137c(*DAT_0002c1c0);
  if (0 < *piVar2) {
    do {
      iVar3 = FUN_0001ac10(iVar4);
      iVar4 = iVar4 + 1;
      if (iVar3 != 0) {
        FUN_0002c01c(*(undefined4 *)(iVar3 + 0x5c4));
      }
    } while (iVar4 < *piVar2);
  }
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


