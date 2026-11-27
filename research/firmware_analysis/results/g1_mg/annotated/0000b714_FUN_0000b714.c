/* 0000b714 FUN_0000b714 */

undefined4 FUN_0000b714(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_2 == '\x06') {
    uVar2 = FUN_0000b5bc();
  }
  else {
    piVar1 = (int *)FUN_0000b558(*param_1);
    uVar2 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,0,param_2,0x14);
    }
  }
  return uVar2;
}


