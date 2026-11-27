/* 0000b830 FUN_0000b830 */

void FUN_0000b830(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [12];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 *local_18;
  
  local_18 = auStack_128;
  if ((param_3 & 1) != 0) {
    local_1b = 1;
    local_1c = 0;
    iVar1 = (**(code **)(*param_2 + 0x18))(param_2,0,auStack_28,0x14);
    if (0 < iVar1) {
      FUN_0000b768(param_1,auStack_28);
    }
  }
  return;
}


