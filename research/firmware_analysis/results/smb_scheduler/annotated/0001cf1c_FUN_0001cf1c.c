/* 0001cf1c FUN_0001cf1c */

void FUN_0001cf1c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0001ce08();
  piVar1 = DAT_0001cf64;
  if (iVar2 < 0) {
    return;
  }
  iVar4 = *DAT_0001cf64;
  iVar3 = iVar2 * 8 + *DAT_0001cf68;
  *(undefined4 *)(iVar2 * 8 + *DAT_0001cf68) = 0xffffffff;
  *(undefined1 *)(iVar3 + 5) = 0;
  *piVar1 = iVar4 + 1;
  *(undefined1 *)(iVar3 + 4) = 0;
  return;
}


