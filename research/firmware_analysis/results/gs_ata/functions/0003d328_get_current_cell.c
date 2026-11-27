/* 0003d328 get_current_cell */

undefined4 get_current_cell(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x9c);
  }
  return uVar1;
}


