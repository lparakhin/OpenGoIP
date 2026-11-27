/* FUNCTION __udivdi3 @ 08086670 */

/* WARNING: Removing unreachable block (ram,0x0808676d) */

ulonglong __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  byte bVar4;
  uint uVar5;
  uint local_20;
  byte local_1c;
  
  local_20 = param_3;
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      if (param_3 == 0) {
        local_20 = 1 / 0;
      }
      return CONCAT44(param_2 / local_20,
                      (int)(((ulonglong)param_2 % (ulonglong)local_20 << 0x20 | (ulonglong)param_1)
                           / (ulonglong)local_20));
    }
    uVar5 = (uint)(CONCAT44(param_2,param_1) / (ulonglong)param_3);
  }
  else if (param_2 < param_4) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    if ((uVar5 ^ 0x1f) == 0) {
      if ((param_4 < param_2) || (uVar5 = 0, param_3 <= param_1)) {
        uVar5 = 1;
      }
    }
    else {
      bVar4 = (byte)(uVar5 ^ 0x1f);
      local_1c = 0x20 - bVar4;
      uVar1 = (ulonglong)(param_4 << (bVar4 & 0x1f) | param_3 >> (local_1c & 0x1f));
      uVar2 = CONCAT44(param_2 >> (local_1c & 0x1f),
                       param_2 << (bVar4 & 0x1f) | param_1 >> (local_1c & 0x1f));
      uVar3 = uVar2 / uVar1;
      uVar5 = (uint)uVar3;
      if (CONCAT44((int)(uVar2 % uVar1),param_1 << (bVar4 & 0x1f)) <
          (ulonglong)(param_3 << (bVar4 & 0x1f)) * (uVar3 & 0xffffffff)) {
        uVar5 = uVar5 - 1;
      }
    }
  }
  return (ulonglong)uVar5;
}



