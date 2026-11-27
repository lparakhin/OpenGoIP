/* FUNCTION __umoddi3 @ 0808677c */

/* WARNING: Removing unreachable block (ram,0x080868da) */

undefined8 __umoddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack00000000;
  uint local_3c;
  uint local_38;
  byte local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_14;
  uint local_10;
  
  local_28 = param_1;
  local_38 = param_2;
  if (param_4 == 0) {
    if (param_2 < param_3) {
      local_24 = (uint)(CONCAT44(param_2,param_1) % (ulonglong)param_3);
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      local_24 = (uint)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                       (ulonglong)param_3);
    }
    if (&uStack00000000 == (undefined1 *)0x14) goto LAB_080867e1;
    local_20 = 0;
  }
  else {
    if (param_2 < param_4) {
      return CONCAT44(param_2,param_1);
    }
    uVar4 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    if ((uVar4 ^ 0x1f) == 0) {
      if ((param_4 < param_2) || (param_3 <= param_1)) {
        local_28 = param_1 - param_3;
        local_38 = (param_2 - param_4) - (uint)(param_1 < param_3);
      }
      if (&uStack00000000 != (undefined1 *)0x14) {
        local_14 = local_28;
        local_10 = local_38;
      }
      goto LAB_080867e1;
    }
    bVar2 = (byte)(uVar4 ^ 0x1f);
    local_2c = 0x20 - bVar2;
    uVar4 = param_3 << (bVar2 & 0x1f);
    uVar5 = param_4 << (bVar2 & 0x1f) | param_3 >> (local_2c & 0x1f);
    uVar1 = CONCAT44(param_2 >> (local_2c & 0x1f),
                     param_1 >> (local_2c & 0x1f) | param_2 << (bVar2 & 0x1f));
    iVar3 = (int)(uVar1 % (ulonglong)uVar5);
    param_1 = param_1 << (bVar2 & 0x1f);
    uVar1 = (uVar1 / uVar5 & 0xffffffff) * (ulonglong)uVar4;
    if (CONCAT44(iVar3,param_1) < uVar1) {
      uVar1 = uVar1 - CONCAT44(uVar5,uVar4);
    }
    local_3c = (uint)uVar1;
    if (&uStack00000000 == (undefined1 *)0x14) goto LAB_080867e1;
    local_20 = (iVar3 - (int)(uVar1 >> 0x20)) - (uint)(param_1 < local_3c);
    local_24 = local_20 << (local_2c & 0x1f) | param_1 - local_3c >> (bVar2 & 0x1f);
    local_20 = local_20 >> (bVar2 & 0x1f);
  }
  local_14 = local_24;
  local_10 = local_20;
LAB_080867e1:
  return CONCAT44(local_10,local_14);
}



