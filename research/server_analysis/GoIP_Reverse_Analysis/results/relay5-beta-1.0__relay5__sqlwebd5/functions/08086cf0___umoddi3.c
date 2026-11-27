/* FUNCTION __umoddi3 @ 08086cf0 */

/* WARNING: Removing unreachable block (ram,0x08086e65) */

undefined8 __umoddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_34;
  uint local_30;
  uint local_24;
  uint local_14;
  
  local_14 = param_1;
  local_24 = param_2;
  if (param_4 == 0) {
    if (param_2 < param_3) {
      local_34 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      local_34 = (uint)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                       (ulonglong)param_3);
    }
    local_30 = 0;
  }
  else if (param_2 < param_4) {
    local_34 = param_1;
    local_30 = param_2;
  }
  else {
    uVar4 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    if ((uVar4 ^ 0x1f) == 0) {
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        local_14 = param_1 - param_3;
        local_24 = (param_2 - param_4) - (uint)(param_1 < param_3);
      }
      local_34 = local_14;
      local_30 = local_24;
    }
    else {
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
      local_30 = (iVar5 - (int)(uVar1 >> 0x20)) - (uint)(uVar6 < (uint)uVar1);
      local_34 = uVar6 - (uint)uVar1 >> (bVar2 & 0x1f) | local_30 << (bVar3 & 0x1f);
      local_30 = local_30 >> (bVar2 & 0x1f);
    }
  }
  return CONCAT44(local_30,local_34);
}



