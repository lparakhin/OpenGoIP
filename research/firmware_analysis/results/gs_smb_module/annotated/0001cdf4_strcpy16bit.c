/* 0001cdf4 strcpy16bit */

void strcpy16bit(undefined1 *param_1,short *param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 uVar3;
  short *psVar4;
  
  uVar3 = (undefined1)*param_2;
  uVar1 = *(undefined1 *)((int)param_2 + 1);
  sVar2 = *param_2;
  while (sVar2 != 0) {
    *param_1 = uVar3;
    param_1[1] = uVar1;
    psVar4 = param_2 + 1;
    uVar3 = (undefined1)*psVar4;
    uVar1 = *(undefined1 *)((int)param_2 + 3);
    param_1 = param_1 + 2;
    param_2 = psVar4;
    sVar2 = *psVar4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


