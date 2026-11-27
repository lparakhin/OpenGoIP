/* 0000b7d0 FUN_0000b7d0 */

undefined4 FUN_0000b7d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0000b558(*param_1);
  uVar2 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,param_1,DAT_0000b82c);
    param_1[0x111] = 1;
    uVar2 = 0;
  }
  return uVar2;
}


