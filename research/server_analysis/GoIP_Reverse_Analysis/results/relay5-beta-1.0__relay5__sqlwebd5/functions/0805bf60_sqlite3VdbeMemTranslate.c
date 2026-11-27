/* FUNCTION sqlite3VdbeMemTranslate @ 0805bf60 */

int32_t sqlite3VdbeMemTranslate(Mem *pMem,u8 desiredEnc)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int32_t iVar6;
  char *pcVar7;
  size_t __n;
  u8 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  ushort *puVar13;
  ushort *puVar14;
  byte *pbVar15;
  uchar *zTerm;
  uchar *zOut;
  int32_t len;
  u8 desiredEnc_local;
  uchar zShort [32];
  
                    /* Unresolved local var: uchar * zIn@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t c@[DW_OP_reg3(EBX)] */
  uVar8 = pMem->enc;
  if (uVar8 == '\x01') {
    if (desiredEnc != '\x01') {
      iVar10 = pMem->n;
      __n = iVar10 * 2 + 2;
      goto LAB_0805bfe8;
    }
  }
  else if (desiredEnc != '\x01') {
                    /* Unresolved local var: u8 temp@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
    iVar6 = sqlite3VdbeMemMakeWriteable(pMem);
    if (iVar6 != 0) {
      return 7;
    }
    pcVar12 = pMem->z;
    pcVar7 = pcVar12 + pMem->n;
    if (pcVar12 < pcVar7) {
      do {
        cVar2 = *pcVar12;
        *pcVar12 = pcVar12[1];
        pcVar12[1] = cVar2;
        pcVar12 = pcVar12 + 2;
      } while (pcVar12 < pcVar7);
    }
    pMem->enc = desiredEnc;
    return 0;
  }
  iVar10 = pMem->n;
  __n = (iVar10 / 2) * 3 + 1;
LAB_0805bfe8:
  puVar14 = (ushort *)pMem->z;
  puVar1 = (ushort *)(iVar10 + (int)puVar14);
  if ((int)__n < 0x21) {
    zOut = zShort;
  }
  else {
    zOut = sqlite3MallocRaw(__n);
    if (zOut == (uchar *)0x0) {
      return 7;
    }
    uVar8 = pMem->enc;
  }
  if (uVar8 == '\x01') {
    pbVar15 = zOut;
    if (desiredEnc == '\x02') {
      if (puVar14 < puVar1) {
        do {
                    /* Unresolved local var: int32_t xtra@[DW_OP_reg1(ECX)] */
          uVar11 = (uint)(byte)*puVar14;
          uVar9 = (uint)""[uVar11];
          puVar13 = (ushort *)((int)puVar14 + 1);
          if (uVar9 == 2) {
LAB_0805c3b6:
            uVar11 = (uint)(byte)*puVar13 + uVar11 * 0x40;
            puVar13 = (ushort *)((int)puVar13 + 1);
LAB_0805c37e:
            uVar5 = *puVar13;
            puVar13 = (ushort *)((int)puVar13 + 1);
            uVar11 = ((uint)(byte)uVar5 + uVar11 * 0x40) - xtra_utf8_bits[uVar9];
          }
          else if (uVar9 < 3) {
            if (uVar9 == 1) goto LAB_0805c37e;
          }
          else {
            if (uVar9 == 3) {
              uVar11 = (uint)*(byte *)puVar13 + uVar11 * 0x40;
              puVar13 = puVar14 + 1;
              goto LAB_0805c3b6;
            }
            if (uVar9 == 0xff) {
              uVar11 = 0xfffd;
            }
          }
          bVar3 = (byte)(uVar11 >> 8);
          if ((int)uVar11 < 0x10000) {
            *pbVar15 = (byte)uVar11;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = bVar3;
          }
          else {
            *pbVar15 = ((byte)((int)uVar11 >> 10) & 0x3f) +
                       ((byte)((int)(uVar11 - 0x10000) >> 10) & 0xc0);
            pbVar15[1] = ((byte)((int)(uVar11 - 0x10000) >> 0x12) & 3) - 0x28;
            pbVar15[2] = (byte)uVar11;
            pbVar15 = pbVar15 + 3;
            *pbVar15 = (bVar3 & 3) - 0x24;
          }
          pbVar15 = pbVar15 + 1;
          puVar14 = puVar13;
        } while (puVar13 < puVar1);
      }
    }
    else if (puVar14 < puVar1) {
      do {
                    /* Unresolved local var: int32_t xtra@[DW_OP_reg1(ECX)] */
        uVar11 = (uint)(byte)*puVar14;
        uVar9 = (uint)""[uVar11];
        puVar13 = (ushort *)((int)puVar14 + 1);
        if (uVar9 == 2) {
LAB_0805c2ef:
          uVar11 = (uint)(byte)*puVar13 + uVar11 * 0x40;
          puVar13 = (ushort *)((int)puVar13 + 1);
LAB_0805c2b0:
          uVar5 = *puVar13;
          puVar13 = (ushort *)((int)puVar13 + 1);
          uVar11 = ((uint)(byte)uVar5 + uVar11 * 0x40) - xtra_utf8_bits[uVar9];
        }
        else if (uVar9 < 3) {
          if (uVar9 == 1) goto LAB_0805c2b0;
        }
        else {
          if (uVar9 == 3) {
            uVar11 = (uint)*(byte *)puVar13 + uVar11 * 0x40;
            puVar13 = puVar14 + 1;
            goto LAB_0805c2ef;
          }
          if (uVar9 == 0xff) {
            uVar11 = 0xfffd;
          }
        }
        bVar3 = (byte)(uVar11 >> 8);
        if (0xffff < (int)uVar11) {
          *pbVar15 = ((byte)((int)(uVar11 - 0x10000) >> 0x12) & 3) - 0x28;
          pbVar15[1] = ((byte)((int)uVar11 >> 10) & 0x3f) +
                       ((byte)((int)(uVar11 - 0x10000) >> 10) & 0xc0);
          pbVar15 = pbVar15 + 2;
          bVar3 = (bVar3 & 3) - 0x24;
        }
        *pbVar15 = bVar3;
        pbVar15[1] = (byte)uVar11;
        pbVar15 = pbVar15 + 2;
        puVar14 = puVar13;
      } while (puVar13 < puVar1);
    }
    pMem->n = (int)pbVar15 - (int)zOut;
    *pbVar15 = 0;
    pbVar15 = pbVar15 + 1;
  }
  else {
    pbVar15 = zOut;
    if (uVar8 == '\x02') {
      while (puVar14 < puVar1) {
        uVar11 = (uint)*puVar14;
        puVar13 = puVar14 + 1;
        if (uVar11 - 0xd800 < 0x801) {
                    /* Unresolved local var: int32_t c2@[DW_OP_reg2(EDX)] */
          uVar5 = *puVar13;
          puVar13 = puVar14 + 2;
          uVar11 = (uVar5 & 0x3ff) + (uVar11 & 0x3f) * 0x400 + 0x10000 + (uVar11 & 0x3c0) * 0x400;
        }
        if (uVar11 < 0x80) {
          *pbVar15 = (byte)uVar11;
        }
        else {
          bVar3 = (byte)((int)uVar11 >> 6);
          if (uVar11 < 0x800) {
            bVar3 = (bVar3 & 0x1f) - 0x40;
          }
          else {
            bVar4 = (byte)((int)uVar11 >> 0xc);
            if (uVar11 < 0x10000) {
              bVar4 = (bVar4 & 0xf) - 0x20;
            }
            else {
              *pbVar15 = (char)((int)uVar11 >> 0x12) - 0x10;
              pbVar15 = pbVar15 + 1;
              bVar4 = (bVar4 & 0x3f) + 0x80;
            }
            *pbVar15 = bVar4;
            pbVar15 = pbVar15 + 1;
            bVar3 = (bVar3 & 0x3f) + 0x80;
          }
          *pbVar15 = bVar3;
          pbVar15 = pbVar15 + 1;
          *pbVar15 = ((byte)uVar11 & 0x3f) + 0x80;
        }
        pbVar15 = pbVar15 + 1;
        puVar14 = puVar13;
      }
    }
    else if (puVar14 < puVar1) {
      do {
        uVar11 = (uint)CONCAT11((byte)*puVar14,*(byte *)((int)puVar14 + 1));
        puVar13 = puVar14 + 1;
        if (uVar11 - 0xd800 < 0x801) {
                    /* Unresolved local var: int32_t c2@[DW_OP_reg2(EDX)] */
          uVar5 = *puVar13;
          puVar13 = puVar14 + 2;
          uVar11 = (CONCAT11((byte)uVar5,*(byte *)((int)puVar14 + 3)) & 0x3ff) +
                   (uVar11 & 0x3f) * 0x400 + 0x10000 + (uVar11 & 0x3c0) * 0x400;
        }
        if (uVar11 < 0x80) {
          *pbVar15 = (byte)uVar11;
        }
        else {
          bVar3 = (byte)((int)uVar11 >> 6);
          if (uVar11 < 0x800) {
            bVar3 = (bVar3 & 0x1f) - 0x40;
          }
          else {
            bVar4 = (byte)((int)uVar11 >> 0xc);
            if (uVar11 < 0x10000) {
              bVar4 = (bVar4 & 0xf) - 0x20;
            }
            else {
              *pbVar15 = (char)((int)uVar11 >> 0x12) - 0x10;
              pbVar15 = pbVar15 + 1;
              bVar4 = (bVar4 & 0x3f) + 0x80;
            }
            *pbVar15 = bVar4;
            pbVar15 = pbVar15 + 1;
            bVar3 = (bVar3 & 0x3f) + 0x80;
          }
          *pbVar15 = bVar3;
          pbVar15 = pbVar15 + 1;
          *pbVar15 = ((byte)uVar11 & 0x3f) + 0x80;
        }
        pbVar15 = pbVar15 + 1;
        puVar14 = puVar13;
      } while (puVar13 < puVar1);
    }
    pMem->n = (int)pbVar15 - (int)zOut;
  }
  *pbVar15 = 0;
  sqlite3VdbeMemRelease(pMem);
  uVar5 = pMem->flags & 0xfc3f;
  pMem->enc = desiredEnc;
  pMem->flags = uVar5;
  if (zOut == zShort) {
    memcpy(pMem->zShort,zOut,__n);
    pMem->flags = pMem->flags | 0x220;
    zOut = (uchar *)pMem->zShort;
  }
  else {
    pMem->flags = uVar5 | 0x60;
  }
  pMem->z = (char *)zOut;
  return 0;
}



