/* 0001b3ec FUN_0001b3ec */

undefined4 FUN_0001b3ec(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_2 & 7) != 0) {
    return 0xffffffff;
  }
  uVar3 = 0;
  if (param_2 == 0) {
    return 0;
  }
  do {
    iVar1 = param_1 + uVar3;
    iVar2 = param_3 + uVar3;
    uVar3 = uVar3 + 8;
    FUN_0001b230(iVar1,iVar2,DAT_0001b440,8,param_4);
  } while (uVar3 < param_2);
  return 0;
}


