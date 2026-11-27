/* 0000a21c FUN_0000a21c */

undefined4 FUN_0000a21c(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if ((uVar1 & 1) != 0) {
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar1 = *param_2;
  }
  if ((uVar1 & 2) != 0) {
    FUN_0002c9bc(*(undefined4 *)(param_1 + 0x68));
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  return 0;
}


