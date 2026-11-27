/* 000101a4 FUN_000101a4 */

void FUN_000101a4(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_124 [256];
  undefined1 auStack_24 [12];
  undefined2 local_18;
  undefined1 *local_14;
  
  if ((param_3 & 1) != 0) {
    local_18 = 0x100;
    local_14 = auStack_124;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0,auStack_24,0x14);
    if (0 < iVar1) {
      FUN_00010154(param_1,auStack_24);
    }
  }
  return;
}


