/* 0000d560 FUN_0000d560 */

void FUN_0000d560(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000d598 + 0x10;
  *piVar2 = DAT_0000d598;
  iVar1 = DAT_0000d59c /* "alaw" */;
  piVar2[2] = iVar3;
  piVar2[1] = iVar1;
  piVar2[3] = DAT_0000d5a0;
  return;
}


