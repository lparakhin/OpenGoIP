/* FUNCTION sqlite3VdbeMemTranslate @ 0002c084 */

int sqlite3VdbeMemTranslate(Mem *pMem,u8 desiredEnc)

{
  size_t __n;
  u8 uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  byte *__src;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  ushort *puVar11;
  ushort *puVar12;
  byte *pbVar13;
  uchar *zTerm;
  uchar *zOut;
  int len;
  u8 desiredEnc_local;
  uchar zShort [32];
  
                    /* Unresolved local var: uchar * zIn@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: uint c@[DW_OP_reg3(EBX)] */
  uVar1 = pMem->enc;
  if (uVar1 == '\x01') {
    if (desiredEnc != '\x01') {
      __n = pMem->n * 2 + 2;
      puVar11 = (ushort *)pMem->z;
      puVar6 = (ushort *)(pMem->n + (int)puVar11);
      goto joined_r0x0002c256;
    }
  }
  else if (desiredEnc != '\x01') {
                    /* Unresolved local var: u8 temp@[DW_OP_reg2(EDX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    iVar5 = sqlite3VdbeMemMakeWriteable(pMem);
    if (iVar5 != 0) {
      return 7;
    }
    pcVar10 = pMem->z;
    pcVar8 = pcVar10 + pMem->n;
    for (; pcVar10 < pcVar8; pcVar10 = pcVar10 + 2) {
      cVar2 = *pcVar10;
      *pcVar10 = pcVar10[1];
      pcVar10[1] = cVar2;
    }
    pMem->enc = desiredEnc;
    return 0;
  }
  __n = pMem->n * 2 + 1;
  puVar11 = (ushort *)pMem->z;
  puVar6 = (ushort *)(pMem->n + (int)puVar11);
joined_r0x0002c256:
  if ((int)__n < 0x21) {
    __src = zShort;
  }
  else {
    __src = sqlite3MallocRaw(__n,1);
    if (__src == (byte *)0x0) {
      return 7;
    }
    uVar1 = pMem->enc;
  }
  if (uVar1 == '\x01') {
    pbVar13 = __src;
    if (desiredEnc == '\x02') {
      while (puVar11 < puVar6) {
                    /* Unresolved local var: int xtra@[DW_OP_reg1(ECX)] */
        uVar9 = (uint)(byte)*puVar11;
        uVar7 = (uint)""[uVar9];
        puVar12 = (ushort *)((int)puVar11 + 1);
        if (uVar7 == 2) {
LAB_0002c4bb:
          uVar9 = uVar9 * 0x40 + (uint)(byte)*puVar12;
          puVar12 = (ushort *)((int)puVar12 + 1);
LAB_0002c4c7:
          uVar4 = *puVar12;
          puVar12 = (ushort *)((int)puVar12 + 1);
          uVar9 = (uVar9 * 0x40 + (uint)(byte)uVar4) - xtra_utf8_bits[uVar7];
LAB_0002c450:
          if (uVar9 < 0x10000) goto LAB_0002c458;
          *pbVar13 = ((byte)(uVar9 >> 10) & 0x3f) + ((byte)(uVar9 - 0x10000 >> 10) & 0xc0);
          pbVar13[1] = ((byte)(uVar9 - 0x10000 >> 0x12) & 3) - 0x28;
          pbVar13[2] = (byte)uVar9;
          pbVar13[3] = ((byte)(uVar9 >> 8) & 3) - 0x24;
          pbVar13 = pbVar13 + 4;
          puVar11 = puVar12;
        }
        else {
          if (uVar7 < 3) {
            if (uVar7 == 1) goto LAB_0002c4c7;
            goto LAB_0002c450;
          }
          if (uVar7 == 3) {
            uVar9 = uVar9 * 0x40 + (uint)*(byte *)puVar12;
            puVar12 = puVar11 + 1;
            goto LAB_0002c4bb;
          }
          if (uVar7 != 0xff) goto LAB_0002c450;
          uVar9 = 0xfffd;
LAB_0002c458:
          *pbVar13 = (byte)uVar9;
          pbVar13[1] = (byte)(uVar9 >> 8);
          pbVar13 = pbVar13 + 2;
          puVar11 = puVar12;
        }
      }
    }
    else if (puVar11 < puVar6) {
      do {
                    /* Unresolved local var: int xtra@[DW_OP_reg1(ECX)] */
        uVar9 = (uint)(byte)*puVar11;
        uVar7 = (uint)""[uVar9];
        puVar12 = (ushort *)((int)puVar11 + 1);
        if (uVar7 == 2) {
LAB_0002c470:
          uVar9 = uVar9 * 0x40 + (uint)(byte)*puVar12;
          puVar12 = (ushort *)((int)puVar12 + 1);
LAB_0002c47c:
          uVar4 = *puVar12;
          puVar12 = (ushort *)((int)puVar12 + 1);
          uVar9 = (uVar9 * 0x40 + (uint)(byte)uVar4) - xtra_utf8_bits[uVar7];
LAB_0002c2c4:
          if (uVar9 < 0x10000) goto LAB_0002c2d0;
          *pbVar13 = ((byte)(uVar9 - 0x10000 >> 0x12) & 3) - 0x28;
          pbVar13[1] = ((byte)(uVar9 >> 10) & 0x3f) + ((byte)(uVar9 - 0x10000 >> 10) & 0xc0);
          pbVar13 = pbVar13 + 2;
          bVar3 = ((byte)(uVar9 >> 8) & 3) - 0x24;
        }
        else {
          if (uVar7 < 3) {
            if (uVar7 == 1) goto LAB_0002c47c;
            goto LAB_0002c2c4;
          }
          if (uVar7 == 3) {
            uVar9 = uVar9 * 0x40 + (uint)*(byte *)puVar12;
            puVar12 = puVar11 + 1;
            goto LAB_0002c470;
          }
          if (uVar7 != 0xff) goto LAB_0002c2c4;
          uVar9 = 0xfffd;
LAB_0002c2d0:
          bVar3 = (byte)(uVar9 >> 8);
        }
        *pbVar13 = bVar3;
        pbVar13[1] = (byte)uVar9;
        pbVar13 = pbVar13 + 2;
        puVar11 = puVar12;
      } while (puVar12 < puVar6);
    }
    pMem->n = (int)pbVar13 - (int)__src;
    *pbVar13 = 0;
    pbVar13 = pbVar13 + 1;
  }
  else {
    pbVar13 = __src;
    if (uVar1 == '\x02') {
      while (puVar11 < puVar6) {
        uVar9 = (uint)*puVar11;
        puVar12 = puVar11 + 1;
        if (uVar9 - 0xd800 < 0x801) {
                    /* Unresolved local var: int c2@[DW_OP_reg2(EDX)] */
          uVar4 = *puVar12;
          puVar12 = puVar11 + 2;
          uVar9 = (uVar9 & 0x3c0) * 0x400 + 0x10000 + (uVar4 & 0x3ff) + (uVar9 & 0x3f) * 0x400;
        }
        puVar11 = puVar12;
        if (uVar9 < 0x80) {
          *pbVar13 = (byte)uVar9;
          pbVar13 = pbVar13 + 1;
        }
        else {
          if (uVar9 < 0x800) {
            bVar3 = ((byte)(uVar9 >> 6) & 0x1f) - 0x40;
          }
          else {
            if (uVar9 < 0x10000) {
              bVar3 = ((byte)(uVar9 >> 0xc) & 0xf) - 0x20;
            }
            else {
              *pbVar13 = (char)(uVar9 >> 0x12) - 0x10;
              pbVar13 = pbVar13 + 1;
              bVar3 = ((byte)(uVar9 >> 0xc) & 0x3f) + 0x80;
            }
            *pbVar13 = bVar3;
            pbVar13 = pbVar13 + 1;
            bVar3 = ((byte)(uVar9 >> 6) & 0x3f) + 0x80;
          }
          *pbVar13 = bVar3;
          pbVar13[1] = ((byte)uVar9 & 0x3f) + 0x80;
          pbVar13 = pbVar13 + 2;
        }
      }
    }
    else if (puVar11 < puVar6) {
      do {
        uVar9 = (uint)CONCAT11((byte)*puVar11,*(byte *)((int)puVar11 + 1));
        puVar12 = puVar11 + 1;
        if (uVar9 - 0xd800 < 0x801) {
                    /* Unresolved local var: int c2@[DW_OP_reg2(EDX)] */
          uVar4 = *puVar12;
          puVar12 = puVar11 + 2;
          uVar9 = (uVar9 & 0x3c0) * 0x400 + 0x10000 +
                  (CONCAT11((byte)uVar4,*(byte *)((int)puVar11 + 3)) & 0x3ff) +
                  (uVar9 & 0x3f) * 0x400;
        }
        if (uVar9 < 0x80) {
          *pbVar13 = (byte)uVar9;
        }
        else {
          if (uVar9 < 0x800) {
            bVar3 = ((byte)(uVar9 >> 6) & 0x1f) - 0x40;
          }
          else {
            if (uVar9 < 0x10000) {
              bVar3 = ((byte)(uVar9 >> 0xc) & 0xf) - 0x20;
            }
            else {
              *pbVar13 = (char)(uVar9 >> 0x12) - 0x10;
              pbVar13 = pbVar13 + 1;
              bVar3 = ((byte)(uVar9 >> 0xc) & 0x3f) + 0x80;
            }
            *pbVar13 = bVar3;
            pbVar13 = pbVar13 + 1;
            bVar3 = ((byte)(uVar9 >> 6) & 0x3f) + 0x80;
          }
          *pbVar13 = bVar3;
          pbVar13 = pbVar13 + 1;
          *pbVar13 = ((byte)uVar9 & 0x3f) + 0x80;
        }
        pbVar13 = pbVar13 + 1;
        puVar11 = puVar12;
      } while (puVar12 < puVar6);
    }
    pMem->n = (int)pbVar13 - (int)__src;
  }
  *pbVar13 = 0;
  sqlite3VdbeMemRelease(pMem);
  pMem->enc = desiredEnc;
  uVar4 = pMem->flags & 0xfc3f;
  if (zShort == __src) {
    pMem->flags = uVar4;
    zOut = (uchar *)pMem->zShort;
    memcpy(zOut,__src,__n);
    pMem->flags = pMem->flags | 0x220;
  }
  else {
    pMem->flags = uVar4 | 0x60;
    zOut = __src;
  }
  pMem->z = (char *)zOut;
  return 0;
}



