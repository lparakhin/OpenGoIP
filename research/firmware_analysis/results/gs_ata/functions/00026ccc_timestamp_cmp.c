/* 00026ccc timestamp_cmp */

bool timestamp_cmp(ushort param_1,ushort param_2)

{
  ushort uVar1;
  
  uVar1 = param_2 - param_1;
  if (param_2 <= param_1) {
    uVar1 = (param_2 - param_1) - 1;
  }
  return *DAT_00026d10 < (int)(uint)uVar1;
}


