/* 0000a288 FUN_0000a288 */

uint FUN_0000a288(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  byte *pbVar4;
  size_t sVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_2c [2];
  
  piVar3 = DAT_0000a4a4;
  do {
    pbVar4 = param_2;
    uVar2 = *(ushort *)(*DAT_0000a4a4 + (uint)*pbVar4 * 2);
    uVar8 = uVar2 & 0x20;
    param_2 = pbVar4 + 1;
    uVar9 = uVar8;
    uVar11 = uVar8;
  } while ((uVar2 & 0x20) != 0);
  do {
    bVar1 = *pbVar4;
    if (bVar1 == 0) {
      return uVar9;
    }
    iVar7 = *piVar3;
    if (bVar1 == 0x21) {
      pbVar4 = pbVar4 + 1;
    }
    do {
      pbVar12 = pbVar4;
      uVar2 = *(ushort *)(iVar7 + (uint)*pbVar12 * 2);
      pbVar4 = pbVar12 + 1;
    } while ((uVar2 & 0x20) != 0);
    pbVar4 = pbVar12;
    local_2c[0] = uVar8;
    if ((*pbVar12 == 0x24) && (pbVar12[1] == 0x28)) {
      pbVar12 = pbVar12 + 2;
      pbVar4 = (byte *)strchr((char *)pbVar12,0x29);
      if (pbVar4 == (byte *)0x0) {
        sVar5 = strlen((char *)pbVar12);
        pbVar10 = pbVar12 + sVar5;
      }
      else {
        pbVar10 = pbVar4 + 1;
        *pbVar4 = (byte)uVar2 & 0x20;
      }
      pbVar12 = (byte *)FUN_0000a0d0(param_1,pbVar12);
    }
    else {
      do {
        pbVar10 = pbVar4;
        if (*pbVar10 == 0) goto LAB_0000a37c;
        pbVar4 = pbVar10 + 1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar10 * 2) & 0x20) == 0);
      *pbVar10 = (byte)uVar8;
      pbVar10 = pbVar10 + 1;
    }
LAB_0000a37c:
    if (((pbVar12 != (byte *)0x0) && (iVar7 = FUN_00009700(pbVar12,local_2c), iVar7 < 0)) &&
       (local_2c[0] = (uint)*pbVar12, local_2c[0] != 0)) {
      local_2c[0] = 1;
    }
    if ((bVar1 == 0x21) && (bVar13 = 1 < local_2c[0], local_2c[0] = 1 - local_2c[0], bVar13)) {
      local_2c[0] = 0;
    }
    if (uVar11 == 1) {
      if (uVar9 == 0 || local_2c[0] == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
    }
    else if (uVar11 == 2) {
      uVar9 = (uint)(local_2c[0] != 0 || uVar9 != 0);
    }
    else if (uVar11 == 0) {
      uVar9 = local_2c[0];
    }
    iVar7 = *piVar3;
    do {
      pbVar4 = pbVar10;
      uVar6 = (uint)*pbVar4;
      uVar2 = *(ushort *)(iVar7 + uVar6 * 2);
      uVar11 = uVar2 & 0x20;
      pbVar10 = pbVar4 + 1;
    } while ((uVar2 & 0x20) != 0);
    if (uVar6 == 0x26) {
      if (pbVar4[1] == 0x26) {
        pbVar12 = pbVar4 + 2;
        do {
          pbVar4 = pbVar12;
          pbVar12 = pbVar4 + 1;
        } while ((*(ushort *)(iVar7 + (uint)*pbVar4 * 2) & 0x20) != 0);
        uVar11 = 1;
      }
    }
    else if ((uVar6 == 0x7c) && (pbVar4[1] == 0x7c)) {
      pbVar12 = pbVar4 + 2;
      do {
        pbVar4 = pbVar12;
        pbVar12 = pbVar4 + 1;
      } while ((*(ushort *)(iVar7 + (uint)*pbVar4 * 2) & 0x20) != 0);
      uVar11 = 2;
    }
  } while( true );
}


