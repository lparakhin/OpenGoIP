/* 0000f354 FUN_0000f354 */

void FUN_0000f354(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = *param_1;
  uVar6 = param_1[1];
  for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
    uVar2 = uVar2 + 1 & 0xff;
    uVar5 = param_1[uVar2 + 2];
    uVar4 = uVar5 & 0xff;
    uVar6 = uVar4 + uVar6 & 0xff;
    uVar3 = param_1[uVar6 + 2];
    param_1[uVar2 + 2] = uVar3;
    param_1[uVar6 + 2] = uVar5;
    *(byte *)(param_2 + iVar1) =
         (byte)param_1[(uVar4 + uVar3 & 0xff) + 2] ^ *(byte *)(param_2 + iVar1);
  }
  *param_1 = uVar2;
  param_1[1] = uVar6;
  return;
}


