/* 00017af8 FUN_00017af8 */

undefined4 FUN_00017af8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*DAT_00017b74 + param_1 * 4);
  uVar2 = *(undefined4 *)(*DAT_00017b78 + param_1 * 4);
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    FUN_0004e698(uVar3,uVar2,*param_5 & 0xff | 0x1000100,param_2);
    FUN_0004e698(uVar3,uVar2,DAT_00017b7c,param_3);
    param_5 = param_5 + 1;
  }
  return 0;
}


