/* 0000dcd4 FUN_0000dcd4 */

void FUN_0000dcd4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)malloc(0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = DAT_0000dd0c + 0x10;
  *piVar2 = DAT_0000dd0c;
  iVar1 = DAT_0000dd10 /* "gsm" */;
  piVar2[3] = iVar3;
  piVar2[1] = iVar1;
  piVar2[2] = DAT_0000dd14;
  return;
}


