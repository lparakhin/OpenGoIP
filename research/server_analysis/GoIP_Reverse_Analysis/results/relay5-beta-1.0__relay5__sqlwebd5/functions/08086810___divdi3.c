/* FUNCTION __divdi3 @ 08086810 */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  uint local_2c;
  uint local_28;
  uint local_20;
  
  local_28 = param_2;
  local_2c = param_1;
  local_20 = 0;
  if ((int)param_2 < 0) {
    local_2c = -param_1;
    local_28 = -(param_2 + (param_1 != 0));
    local_20 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + bVar10);
    local_20 = ~local_20;
  }
  if (param_4 == 0) {
    if (local_28 < param_3) {
      iVar7 = (int)(CONCAT44(local_28,local_2c) / (ulonglong)param_3);
      uVar6 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar6 = local_28 / param_3;
      iVar7 = (int)(((ulonglong)local_28 % (ulonglong)param_3 << 0x20 | (ulonglong)local_2c) /
                   (ulonglong)param_3);
    }
    goto LAB_08086890;
  }
  if (param_4 <= local_28) {
    uVar6 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    if ((uVar6 ^ 0x1f) != 0) {
      bVar5 = (byte)(uVar6 ^ 0x1f);
      bVar8 = 0x20 - bVar5;
      uVar1 = (ulonglong)(param_3 >> (bVar8 & 0x1f) | param_4 << (bVar5 & 0x1f));
      uVar2 = CONCAT44(local_28 >> (bVar8 & 0x1f),
                       local_2c >> (bVar8 & 0x1f) | local_28 << (bVar5 & 0x1f));
      uVar3 = uVar2 / uVar1;
      iVar7 = (int)uVar3;
      uVar6 = (uint)(uVar2 % uVar1);
      lVar4 = (uVar3 & 0xffffffff) * (ulonglong)(param_3 << (bVar5 & 0x1f));
      uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
      if ((uVar6 < uVar9) || ((uVar9 == uVar6 && (local_2c << (bVar5 & 0x1f) < (uint)lVar4)))) {
        iVar7 = iVar7 + -1;
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
      }
      goto LAB_08086890;
    }
    if ((param_4 < local_28) || (param_3 <= local_2c)) {
      iVar7 = 1;
      uVar6 = 0;
      goto LAB_08086890;
    }
  }
  iVar7 = 0;
  uVar6 = 0;
LAB_08086890:
  if (local_20 != 0) {
    bVar10 = iVar7 != 0;
    iVar7 = -iVar7;
    uVar6 = -(uVar6 + bVar10);
  }
  return CONCAT44(uVar6,iVar7);
}



