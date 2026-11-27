/* 00012e40 FUN_00012e40 */

void FUN_00012e40(void)

{
  char *__nptr;
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 4;
  __nptr = (char *)FUN_00040e80(DAT_00012e98 /* "TELPORT" */);
  if (__nptr != (char *)0x0) {
    uVar3 = strtoul(__nptr,(char **)0x0,0);
  }
  iVar2 = 0;
  if ((int)uVar3 < 1) {
    return;
  }
  do {
    iVar1 = FUN_0001ac10(iVar2);
    iVar2 = iVar2 + 1;
    if (iVar1 != 0) {
      FUN_0000e3ac(*(undefined4 *)(iVar1 + 0x5c4));
    }
  } while (iVar2 < (int)uVar3);
  return;
}


