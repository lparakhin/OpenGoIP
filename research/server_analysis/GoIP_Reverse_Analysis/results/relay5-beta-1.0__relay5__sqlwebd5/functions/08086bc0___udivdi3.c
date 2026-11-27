/* FUNCTION __udivdi3 @ 08086bc0 */

undefined8 __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = (int)(CONCAT44(param_2,param_1) / (ulonglong)param_3);
      uVar7 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      uVar7 = param_2 / param_3;
      iVar6 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                   (ulonglong)param_3);
    }
    goto LAB_08086bf0;
  }
  if (param_4 <= param_2) {
    uVar7 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    if ((uVar7 ^ 0x1f) != 0) {
      bVar5 = (byte)(uVar7 ^ 0x1f);
      bVar8 = 0x20 - bVar5;
      uVar1 = (ulonglong)(param_3 >> (bVar8 & 0x1f) | param_4 << (bVar5 & 0x1f));
      uVar2 = CONCAT44(param_2 >> (bVar8 & 0x1f),
                       param_1 >> (bVar8 & 0x1f) | param_2 << (bVar5 & 0x1f));
      uVar3 = uVar2 / uVar1;
      iVar6 = (int)uVar3;
      uVar7 = (uint)(uVar2 % uVar1);
      lVar4 = (ulonglong)(param_3 << (bVar5 & 0x1f)) * (uVar3 & 0xffffffff);
      uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
      if ((uVar7 < uVar9) || ((uVar9 == uVar7 && (param_1 << (bVar5 & 0x1f) < (uint)lVar4)))) {
        iVar6 = iVar6 + -1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
      }
      goto LAB_08086bf0;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      iVar6 = 1;
      uVar7 = 0;
      goto LAB_08086bf0;
    }
  }
  iVar6 = 0;
  uVar7 = 0;
LAB_08086bf0:
  return CONCAT44(uVar7,iVar6);
}



