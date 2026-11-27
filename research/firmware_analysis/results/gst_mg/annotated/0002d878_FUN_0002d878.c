/* 0002d878 FUN_0002d878 */

void FUN_0002d878(short *param_1)

{
  short sVar1;
  int iVar2;
  size_t __size;
  int iVar3;
  short *psVar4;
  
  sVar1 = *param_1;
  if (sVar1 == 0) {
    __size = 2;
  }
  else {
    iVar2 = 0;
    psVar4 = param_1;
    do {
      iVar3 = iVar2;
      psVar4 = psVar4 + 1;
      iVar2 = iVar3 + 1;
    } while (*psVar4 != 0);
    __size = (iVar3 + 2) * 2;
  }
  psVar4 = (short *)malloc(__size);
  if (psVar4 == (short *)0x0) {
    return;
  }
  while (sVar1 != 0) {
    *psVar4 = sVar1;
    param_1 = param_1 + 1;
    psVar4 = psVar4 + 1;
    sVar1 = *param_1;
  }
  *psVar4 = 0;
  return;
}


