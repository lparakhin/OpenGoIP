/* 0001020c FUN_0001020c */

undefined4 FUN_0001020c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0000edec(*(undefined4 *)*param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x1c))(piVar1,0,1,param_1,DAT_00010264);
    param_1[0x107] = 1;
    uVar2 = 0;
  }
  return uVar2;
}


