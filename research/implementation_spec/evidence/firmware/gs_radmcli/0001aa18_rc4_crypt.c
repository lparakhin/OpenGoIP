/* 0001aa18 rc4_crypt */

void rc4_crypt(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_24 = *param_1;
  local_28 = param_1[1];
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    local_24 = (local_24 & 0xff) + 1 & 0xff;
    uVar1 = param_1[local_24 + 2];
    local_28 = (local_28 & 0xff) + (uVar1 & 0xff) & 0xff;
    uVar2 = param_1[local_28 + 2];
    param_1[local_24 + 2] = uVar2;
    param_1[local_28 + 2] = uVar1;
    *(byte *)(param_2 + local_20) =
         *(byte *)(param_2 + local_20) ^ (byte)param_1[((uVar1 & 0xff) + (uVar2 & 0xff) & 0xff) + 2]
    ;
  }
  *param_1 = local_24;
  param_1[1] = local_28;
  return;
}


