/* 00033268 FUN_00033268 */

undefined4 FUN_00033268(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x9c);
  }
  return uVar1;
}


