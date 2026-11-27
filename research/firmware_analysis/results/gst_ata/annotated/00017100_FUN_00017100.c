/* 00017100 FUN_00017100 */

undefined4 FUN_00017100(int *param_1)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  memset(&local_38,0,0x28);
  local_38 = *param_1 + -0x19;
  if (param_1[1] != 0) {
    local_30 = param_1[4] + 0x100 + param_1[7] * 0x200;
    local_34 = param_1[1];
  }
  if (param_1[2] != 0) {
    local_28 = param_1[5] + 0x100;
    local_2c = param_1[2];
  }
  iVar1 = param_1[3];
  local_20 = iVar1;
  if (iVar1 != 0) {
    local_20 = param_1[6] + 0x100;
    local_24 = iVar1;
  }
  if (param_1[8] != 0) {
    iVar1 = FUN_00058548(param_1[8],0x32);
    local_1c = FUN_00058548(param_1[9],0x32);
    local_1c = iVar1 * 0x100 + local_1c;
    if (param_1[10] != 0) {
      iVar1 = FUN_00058548(param_1[10],0x32);
      local_18 = FUN_00058548(param_1[0xb],0x32);
      local_18 = iVar1 * 0x100 + local_18;
      if (param_1[0xc] != 0) {
        iVar1 = FUN_00058548(param_1[0xc],0x32);
        local_14 = FUN_00058548(param_1[0xd],0x32);
        local_14 = iVar1 * 0x100 + local_14;
      }
    }
  }
  FUN_0004f30c(&local_38);
  return 0;
}


