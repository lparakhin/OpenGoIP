/* 0000a0d0 FUN_0000a0d0 */

undefined8 FUN_0000a0d0(uint param_1,byte *param_2,undefined4 param_3)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_20;
  uint local_1c;
  undefined4 uStack_18;
  
  local_1c = 0;
  do {
    pbVar2 = param_2;
    param_2 = pbVar2 + 1;
  } while ((*(ushort *)(*DAT_0000a278 + (uint)*pbVar2 * 2) & 0x20) != 0);
  if (*pbVar2 == 0x21) {
    local_1c = 7;
  }
  local_20 = param_1;
  uStack_18 = param_3;
  pbVar2 = (byte *)FUN_00009d00(param_1,pbVar2,DAT_0000a27c);
  if (pbVar2 != (byte *)0x0) {
    if ((local_1c == 0) || (iVar4 = FUN_000098d8(local_1c,0), -1 < iVar4)) {
      piVar1 = DAT_0000a278;
      do {
        pbVar6 = pbVar2;
        pbVar2 = pbVar6 + 1;
      } while ((*(ushort *)(*DAT_0000a278 + (uint)*pbVar6 * 2) & 0x20) != 0);
      while (pbVar2 = DAT_0000a27c, *pbVar6 != 0) {
        if (*pbVar6 == 0x3f) {
          pbVar6 = pbVar6 + 1;
          pbVar2 = (byte *)strchr((char *)pbVar6,0x3a);
          iVar4 = DAT_0000a280;
          if (pbVar2 != (byte *)0x0) {
            *pbVar2 = 0;
            iVar3 = FUN_00009700(iVar4 + 0x200,&local_20);
            if ((iVar3 < 0) && (local_20 = (uint)*(byte *)(iVar4 + 0x200), local_20 != 0)) {
              local_20 = 1;
            }
            if (local_20 == 0) {
              pbVar6 = pbVar2 + 1;
            }
            pbVar2 = (byte *)FUN_0000a0d0(param_1,pbVar6);
          }
          break;
        }
        pbVar2 = (byte *)FUN_00009fe8(pbVar6,&local_1c);
        if ((pbVar2 == (byte *)0x0) ||
           ((uVar5 = local_1c & 0x80, (local_1c & 0x80) != 0 &&
            (pbVar2 = (byte *)FUN_00009d00(param_1,pbVar2,DAT_0000a284), uVar5 = DAT_0000a284,
            pbVar2 == (byte *)0x0)))) break;
        iVar4 = FUN_000098d8(local_1c,uVar5);
        if (iVar4 < 0) goto LAB_0000a270;
        do {
          pbVar6 = pbVar2;
          pbVar2 = pbVar6 + 1;
        } while ((*(ushort *)(*piVar1 + (uint)*pbVar6 * 2) & 0x20) != 0);
      }
    }
    else {
LAB_0000a270:
      pbVar2 = (byte *)0x0;
    }
  }
  return CONCAT44(local_20,pbVar2);
}


