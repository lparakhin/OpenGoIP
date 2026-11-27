/* FUNCTION __moddi3 @ 080869b0 */

/* WARNING: Removing unreachable block (ram,0x08086ba8) */

undefined8 __moddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint local_4c;
  uint local_48;
  int local_40;
  uint local_38;
  uint local_24;
  uint local_14;
  uint local_10;
  
  local_40 = 0;
  if ((int)param_2 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar7);
    local_40 = -1;
  }
  if ((int)param_4 < 0) {
    bVar7 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar7);
  }
  if (param_4 == 0) {
    if (param_2 < param_3) {
      local_4c = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      local_4c = (uint)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                       (ulonglong)param_3);
    }
    local_48 = 0;
  }
  else {
    if (param_2 < param_4) {
      local_14 = param_1;
      local_10 = param_2;
      goto LAB_08086a50;
    }
    uVar4 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    if ((uVar4 ^ 0x1f) != 0) {
      bVar2 = (byte)(uVar4 ^ 0x1f);
      bVar3 = 0x20 - bVar2;
      uVar4 = param_3 >> (bVar3 & 0x1f) | param_4 << (bVar2 & 0x1f);
      param_3 = param_3 << (bVar2 & 0x1f);
      uVar6 = param_1 << (bVar2 & 0x1f);
      uVar1 = CONCAT44(param_2 >> (bVar3 & 0x1f),
                       param_1 >> (bVar3 & 0x1f) | param_2 << (bVar2 & 0x1f));
      iVar5 = (int)(uVar1 % (ulonglong)uVar4);
      uVar1 = (uVar1 / uVar4 & 0xffffffff) * (ulonglong)param_3;
      if (CONCAT44(iVar5,uVar6) < uVar1) {
        uVar1 = uVar1 - CONCAT44(uVar4,param_3);
      }
      local_10 = (iVar5 - (int)(uVar1 >> 0x20)) - (uint)(uVar6 < (uint)uVar1);
      local_14 = uVar6 - (uint)uVar1 >> (bVar2 & 0x1f) | local_10 << (bVar3 & 0x1f);
      local_10 = local_10 >> (bVar2 & 0x1f);
      goto LAB_08086a50;
    }
    if ((param_4 < param_2) || (local_38 = param_2, local_24 = param_1, param_3 <= param_1)) {
      local_24 = param_1 - param_3;
      local_38 = (param_2 - param_4) - (uint)(param_1 < param_3);
    }
    local_4c = local_24;
    local_48 = local_38;
  }
  local_14 = local_4c;
  local_10 = local_48;
LAB_08086a50:
  if (local_40 != 0) {
    bVar7 = local_14 != 0;
    local_14 = -local_14;
    local_10 = -(local_10 + bVar7);
  }
  return CONCAT44(local_10,local_14);
}



