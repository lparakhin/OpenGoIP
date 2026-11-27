/* 0001a130 FUN_0001a130 */

undefined4 FUN_0001a130(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00019b48();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


