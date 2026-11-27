/* 000259c4 dtmf_decode */

undefined4 dtmf_decode(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar5 = (int)(((uint)((param_2 << 0x10) >> 0x1f) >> 0x1d) + ((param_2 << 0x10) >> 0x10)) >> 3;
  iVar6 = param_1 + 0x5c0;
  iVar2 = *(int *)(param_1 + 0x630);
  if (iVar5 < 1) {
    iVar4 = -iVar2 - iVar5;
  }
  else {
    iVar4 = iVar5 - iVar2;
  }
  *(int *)(param_1 + 0x630) = iVar2 + ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19)) >> 7);
  uVar7 = 0;
  uVar8 = 0;
  do {
    iVar3 = iVar5 - *(int *)(iVar6 + 0x28);
    iVar2 = iVar3 * 0xf0d;
    iVar2 = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x14)) >> 0xc;
    iVar9 = iVar5 + iVar2;
    iVar4 = *(int *)(DAT_00025b5c + uVar8 * 4) * (iVar9 - *(int *)(iVar6 + 8));
    iVar4 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x14)) >> 0xc;
    iVar3 = iVar3 - iVar2;
    iVar2 = *(int *)(iVar6 + 0x48);
    if (iVar3 < 1) {
      *(int *)(iVar6 + 0x48) =
           iVar2 + ((int)((-iVar2 - iVar3) + ((uint)(-iVar2 - iVar3 >> 0x1f) >> 0x1a)) >> 6);
    }
    else {
      *(int *)(iVar6 + 0x48) =
           iVar2 + ((int)((iVar3 - iVar2) + ((uint)(iVar3 - iVar2 >> 0x1f) >> 0x1a)) >> 6);
    }
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 8) + iVar4;
    *(int *)(iVar6 + 8) = iVar4 + iVar9;
    piVar1 = (int *)(iVar6 + 0x48);
    iVar6 = iVar6 + 4;
    if ((DAT_00025b60 < *piVar1) && (*(int *)(param_1 + 0x630) < *piVar1)) {
      uVar7 = uVar7 | 1 << (uVar8 & 0xff);
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 8);
  if (uVar7 == *(uint *)(param_1 + 0x62c)) {
    if (*(char *)(DAT_00025b64 + uVar7) == '\0' || *(char *)(DAT_00025b64 + uVar7) == '?') {
      return 0;
    }
    *(int *)(param_1 + 0x628) = *(int *)(param_1 + 0x628) + 1;
    *(uint *)(param_1 + 0x638) = uVar7;
    *(uint *)(param_1 + 0x62c) = uVar7;
    start_timer(*(undefined4 *)(param_1 + 0x5c0),0xffffffff);
    if (*(int *)(param_1 + 0x628) != 0x50) {
      return 0;
    }
    iVar5 = 0xa0;
  }
  else {
    if (*(int *)(param_1 + 0x634) < 1) {
      iVar5 = *(int *)(param_1 + 0x628) + -1;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      *(uint *)(param_1 + 0x62c) = uVar7;
      *(int *)(param_1 + 0x628) = iVar5;
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x634) + -1;
  }
  *(int *)(param_1 + 0x634) = iVar5;
  return 0;
}


