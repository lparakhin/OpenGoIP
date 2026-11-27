/* 00019220 FUN_00019220 */

void FUN_00019220(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar8;
  ushort *puVar7;
  uint uVar9;
  
  uVar5 = DAT_0001932c;
  iVar4 = DAT_00019328;
  iVar3 = DAT_00019324;
  puVar6 = param_1;
  do {
    puVar7 = puVar6 + 1;
    uVar8 = *puVar6;
    iVar1 = (uint)uVar8 << 0x10;
    iVar2 = iVar1 >> 0x10;
    if (iVar2 < 0) {
      if (iVar2 == -0x8000) {
LAB_000192f8:
        *puVar6 = (ushort)DAT_00019334;
      }
      else {
        uVar9 = (uint)uVar8 * -0x10000 >> 0x10;
        iVar1 = uVar9 << 0x10;
        iVar2 = iVar1 >> 0x10;
        if (iVar3 < iVar2) {
          if (iVar2 <= iVar4) {
            *puVar6 = (ushort)((DAT_00019338 - uVar9) * 0x10000 >> 0x10);
            goto LAB_00019270;
          }
          iVar1 = iVar1 >> 0x12;
          if (uVar5 < iVar1 + 0xe600U) goto LAB_000192f8;
          uVar8 = (ushort)((uint)((iVar1 + 0x6600) * -0x10000) >> 0x10);
        }
        else {
          uVar8 = (ushort)((uint)(iVar2 * -0x20000) >> 0x10);
        }
        *puVar6 = uVar8;
      }
    }
    else {
      if (iVar3 < iVar2) {
        if (iVar4 < iVar2) {
          iVar1 = iVar1 >> 0x12;
          uVar9 = DAT_00019330;
          if (iVar1 + 0xe600U <= uVar5) {
            uVar9 = iVar1 + 0x6600U & 0xffff;
          }
          uVar8 = (ushort)uVar9;
        }
        else {
          uVar8 = uVar8 + 0x2b33;
        }
      }
      else {
        uVar8 = (ushort)((uint)(iVar2 << 0x11) >> 0x10);
      }
      *puVar6 = uVar8;
    }
LAB_00019270:
    puVar6 = puVar7;
    if (puVar7 == param_1 + 8) {
      return;
    }
  } while( true );
}


