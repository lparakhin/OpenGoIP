/* 0000ad68 FUN_0000ad68 */

void FUN_0000ad68(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0000ac3c();
  piVar1 = DAT_0000adb0;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0000adb0;
  iVar3 = iVar2 * 8 + *DAT_0000adb4;
  *(undefined4 *)(iVar2 * 8 + *DAT_0000adb4) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


