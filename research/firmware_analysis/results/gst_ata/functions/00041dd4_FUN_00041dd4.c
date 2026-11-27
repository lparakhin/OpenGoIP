/* 00041dd4 FUN_00041dd4 */

int FUN_00041dd4(int param_1,int param_2,byte *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 != 0) {
    param_2 = param_2 + 7;
  }
  param_1 = param_1 + 1;
  if (param_4 != 0) {
    param_4 = 7;
  }
  iVar1 = 0;
  uVar4 = 0;
  for (; (int)param_4 <= param_2; param_4 = param_4 + 1) {
    uVar2 = param_4 & 7;
    uVar3 = (uint)*(byte *)(param_1 + -1);
    if (uVar2 != 0) {
      *param_3 = (byte)uVar4 | *(byte *)(param_1 + -1) << (8 - uVar2 & 0xff);
      iVar1 = iVar1 + 1;
      uVar3 = (int)(uint)*(byte *)(param_1 + -1) >> uVar2 & 0xff;
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
    uVar4 = uVar3;
  }
  return iVar1;
}


