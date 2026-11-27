/* 0000d5a4 FUN_0000d5a4 */

void FUN_0000d5a4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000d5dc + 0x10;
  *piVar2 = DAT_0000d5dc;
  iVar1 = DAT_0000d5e0 /* "ulaw" */;
  piVar2[2] = iVar3;
  piVar2[1] = iVar1;
  piVar2[3] = DAT_0000d5e4;
  return;
}


