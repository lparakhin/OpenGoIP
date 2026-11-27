/* 00015150 FUN_00015150 */

undefined4 FUN_00015150(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (((param_2 == (uint *)0x0) || ((*param_2 & 0xffff) == 2)) &&
     ((param_3 == (uint *)0x0 || ((*param_3 & 0xffff) == 2)))) {
    if (param_2 != (uint *)0x0) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(uint *)(param_1 + 0x30) = *param_2;
      *(uint *)(param_1 + 0x34) = uVar1;
      *(uint *)(param_1 + 0x38) = uVar2;
      *(uint *)(param_1 + 0x3c) = uVar3;
    }
    if (param_3 != (uint *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *(uint *)(param_1 + 0x40) = *param_3;
      *(uint *)(param_1 + 0x44) = uVar1;
      *(uint *)(param_1 + 0x48) = uVar2;
      *(uint *)(param_1 + 0x4c) = uVar3;
    }
    return 0;
  }
  return 0xffffffea;
}


