/* FUNCTION __divdi3 @ 0005c2dc */

/* WARNING: Removing unreachable block (ram,0x0005c41d) */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  uint local_24;
  byte local_20;
  uint local_1c;
  uint local_10;
  
  local_10 = 0;
  if ((int)param_2 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar7);
    local_10 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    bVar7 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar7);
    local_10 = ~local_10;
  }
  if (param_4 == 0) {
    if (param_3 <= param_2) {
      local_24 = param_3;
      if (param_3 == 0) {
        local_24 = 1 / 0;
      }
      local_1c = param_2 / local_24;
      iVar6 = (int)(((ulonglong)param_2 % (ulonglong)local_24 << 0x20 | (ulonglong)param_1) /
                   (ulonglong)local_24);
      goto LAB_0005c337;
    }
    iVar6 = (int)(CONCAT44(param_2,param_1) / (ulonglong)param_3);
  }
  else if (param_2 < param_4) {
    iVar6 = 0;
  }
  else {
    uVar1 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    if ((uVar1 ^ 0x1f) == 0) {
      if ((param_4 < param_2) || (iVar6 = 0, param_3 <= param_1)) {
        iVar6 = 1;
      }
    }
    else {
      bVar5 = (byte)(uVar1 ^ 0x1f);
      local_20 = 0x20 - bVar5;
      uVar2 = (ulonglong)(param_4 << (bVar5 & 0x1f) | param_3 >> (local_20 & 0x1f));
      uVar3 = CONCAT44(param_2 >> (local_20 & 0x1f),
                       param_2 << (bVar5 & 0x1f) | param_1 >> (local_20 & 0x1f));
      uVar4 = uVar3 / uVar2;
      iVar6 = (int)uVar4;
      if (CONCAT44((int)(uVar3 % uVar2),param_1 << (bVar5 & 0x1f)) <
          (ulonglong)(param_3 << (bVar5 & 0x1f)) * (uVar4 & 0xffffffff)) {
        iVar6 = iVar6 + -1;
      }
    }
  }
  local_1c = 0;
LAB_0005c337:
  if (local_10 != 0) {
    bVar7 = iVar6 != 0;
    iVar6 = -iVar6;
    local_1c = -(local_1c + bVar7);
  }
  return CONCAT44(local_1c,iVar6);
}



