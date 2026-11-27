/* 0000fd84 FUN_0000fd84 */

undefined4 FUN_0000fd84(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x4c) != 4)) || (*param_3 < 0x10)) {
    uVar1 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = 0x16;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    uVar2 = *(undefined4 *)(param_1 + 0x6c);
    uVar3 = *(undefined4 *)(param_1 + 0x70);
    *param_2 = *(undefined4 *)(param_1 + 100);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar1 = 0;
  }
  return uVar1;
}


