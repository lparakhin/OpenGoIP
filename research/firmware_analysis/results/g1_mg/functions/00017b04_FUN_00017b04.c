/* 00017b04 FUN_00017b04 */

void FUN_00017b04(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  uVar1 = *param_1;
  uVar5 = param_1[1];
  if (0 < param_3) {
    do {
      uVar1 = uVar1 + 1 & 0xff;
      uVar2 = param_1[uVar1 + 2];
      uVar5 = uVar5 + uVar2 & 0xff;
      uVar3 = param_1[uVar5 + 2];
      param_1[uVar1 + 2] = uVar3;
      param_1[uVar5 + 2] = uVar2;
      *(byte *)(param_2 + iVar4) =
           *(byte *)(param_2 + iVar4) ^ (byte)param_1[(uVar2 + uVar3 & 0xff) + 2];
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  *param_1 = uVar1;
  param_1[1] = uVar5;
  return;
}


