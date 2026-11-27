/* FUNCTION parseModifier @ 08082758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t parseModifier(char *zMod,DateTime *p)

{
  ushort **ppuVar1;
  int32_t iVar2;
  __int32_t **pp_Var3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  DateTime *pDVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  undefined1 uStack00000000;
  int32_t n;
  double c1;
  char *z;
  int32_t rc;
  double r;
  DateTime tx;
  char zBuf [30];
  
  pcVar8 = zBuf;
  rc = 1;
  n = 0;
  cVar7 = *zMod;
  if (cVar7 != '\0') {
    pp_Var3 = __ctype_tolower_loc();
    do {
                    /* Unresolved local var: int32_t __res@[DW_OP_reg0(EAX)] */
      pcVar8[n] = (char)(*pp_Var3)[cVar7];
      n = n + 1;
      if (0x1c < (uint)n) break;
      cVar7 = zMod[n];
    } while (cVar7 != '\0');
  }
  pcVar8[n] = '\0';
  bVar11 = zBuf[0] + -0x2b == 0x4c;
  switch(zBuf[0] + -0x2b) {
  case 0:
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    iVar2 = sqlite3AtoF(pcVar8,&r);
    if (iVar2 < 1) {
      return 1;
    }
    if (pcVar8[iVar2] != ':') {
      z = pcVar8 + iVar2;
      ppuVar1 = __ctype_b_loc();
      while (((*ppuVar1)[(byte)*z] & 0x2000) != 0) {
        z = z + 1;
      }
      uVar4 = 0xffffffff;
      pcVar8 = z;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar7 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar7 != '\0');
      uVar4 = ~uVar4;
      n = uVar4 - 1;
      if (7 < uVar4 - 4) {
        return 1;
      }
      if (z[uVar4 - 2] == 's') {
        n = uVar4 - 2;
        z[uVar4 - 2] = '\0';
      }
      computeJD(p);
      rc = 0;
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int32_t __result@[???] */
      if ((((n != 3) || (*z != 'd')) || (z[1] != 'a')) || ((z[2] != 'y' || (z[3] != '\0')))) {
        if (n == 4) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
          iVar5 = 5;
          bVar11 = true;
          pcVar8 = z;
          pcVar9 = "hour";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *pcVar8 == *pcVar9;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar11);
          if (!bVar11) goto LAB_080828aa;
          dVar12 = _DAT_0808b028;
        }
        else {
LAB_080828aa:
          if (n != 6) {
LAB_080828b7:
            if (n == 5) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
              iVar5 = 6;
              bVar11 = true;
              pcVar8 = z;
              pcVar9 = "month";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar11 = *pcVar8 == *pcVar9;
                pcVar8 = pcVar8 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar11);
              if (bVar11) {
                    /* Unresolved local var: int32_t x@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t y@[DW_OP_reg0(EAX)] */
                computeYMD_HMS(p);
                iVar6 = (int)ROUND(r + (double)p->M);
                p->M = iVar6;
                iVar5 = iVar6 + -1;
                if (iVar6 < 1) {
                  iVar5 = iVar6 + -0xc;
                }
                p->M = p->M + (iVar5 / 0xc) * -0xc;
                p->Y = p->Y + iVar5 / 0xc;
                p->validJD = '\0';
                computeJD(p);
                dVar12 = (double)(int)ROUND(r);
                if ((byte)(dVar12 < r | (byte)((ushort)((ushort)(NAN(dVar12) || NAN(r)) << 10) >> 8)
                          | (byte)((ushort)((ushort)(dVar12 == r) << 0xe) >> 8)) != 0x40) {
                  p->rJD = (r - dVar12) * _DAT_0808ec50 + p->rJD;
                }
                goto LAB_080828d0;
              }
            }
            if (n == 4) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
              iVar5 = 5;
              bVar11 = true;
              pcVar8 = "year";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar11 = *z == *pcVar8;
                z = z + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar11);
              if (bVar11) {
                computeYMD_HMS(p);
                p->Y = (int)ROUND(r + (double)p->Y);
                p->validJD = '\0';
                computeJD(p);
                goto LAB_080828d0;
              }
            }
            rc = 1;
            goto LAB_080828d0;
          }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
          iVar5 = 7;
          bVar11 = true;
          pcVar8 = z;
          pcVar9 = "minute";
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar11 = *pcVar8 == *pcVar9;
            pcVar8 = pcVar8 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar11);
          if (bVar11) {
            dVar12 = _DAT_0808ec48;
          }
          else {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
            iVar5 = 7;
            pcVar8 = z;
            pcVar9 = "second";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar11 = *pcVar8 == *pcVar9;
              pcVar8 = pcVar8 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar11);
            if (!bVar11) goto LAB_080828b7;
            dVar12 = _DAT_0808ae40;
          }
        }
        r = r / dVar12;
      }
      p->rJD = r + p->rJD;
LAB_080828d0:
      clearYMD_HMS_TZ(p);
      return rc;
    }
    ppuVar1 = __ctype_b_loc();
    if (((*ppuVar1)[(byte)zBuf[0]] & 0x800) == 0) {
      pcVar8 = zBuf + 1;
    }
                    /* Unresolved local var: void * __s@[DW_OP_reg3(EBX)] */
    pDVar10 = &tx;
    for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)&pDVar10->rJD = 0;
      pDVar10 = (DateTime *)((int)&pDVar10->rJD + 4);
    }
    iVar2 = parseHhMmSs(pcVar8,&tx);
    if (iVar2 != 0) {
      return 1;
    }
    computeJD(&tx);
    tx.rJD = (tx.rJD - _DAT_0808d140) - (double)(int)ROUND(tx.rJD - _DAT_0808d140);
    if (zBuf[0] == '-') {
      tx.rJD = -tx.rJD;
    }
    computeJD(p);
    clearYMD_HMS_TZ(p);
    p->rJD = tx.rJD + p->rJD;
    break;
  default:
    goto switchD_080827a2_caseD_1;
  case 0x41:
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar5 = 10;
    pcVar9 = "localtime";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
      return 1;
    }
    computeJD(p);
    dVar12 = localtimeOffset(p);
    p->rJD = dVar12 + p->rJD;
    goto LAB_080827e4;
  case 0x48:
    iVar5 = 9;
    pcVar9 = "start of ";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
      return 1;
    }
    computeYMD(p);
    p->validHMS = '\x01';
    p->validTZ = '\0';
    p->validJD = '\0';
    p->m = 0;
    p->h = 0;
    *(undefined4 *)&p->s = 0;
    *(undefined4 *)((int)&p->s + 4) = 0;
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar5 = 6;
    bVar11 = &uStack00000000 == (undefined1 *)0x9c;
    pcVar8 = zBuf + 9;
    pcVar9 = "month";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (bVar11) {
      p->D = 1;
      return 0;
    }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar5 = 5;
    bVar11 = false;
    pcVar8 = zBuf + 9;
    pcVar9 = "year";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int32_t __result@[???] */
      if (zBuf[9] != 'd') {
        return 1;
      }
      if (zBuf[10] != 'a') {
        return 1;
      }
      if (zBuf[0xb] != 'y') {
        return 1;
      }
      if (zBuf[0xc] == '\0') {
        return 0;
      }
      return 1;
    }
    computeYMD(p);
    p->M = 1;
    p->D = 1;
    break;
  case 0x4a:
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
    iVar5 = 10;
    pcVar9 = "unixepoch";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if ((bVar11) && (p->validJD != '\0')) {
      p->rJD = p->rJD / _DAT_0808ae40 + _DAT_0808ae48;
      goto LAB_080827e4;
    }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int32_t __result@[???] */
    if (zBuf[0] != 'u') {
      return 1;
    }
    if (zBuf[1] != 't') {
      return 1;
    }
    if (zBuf[2] != 'c') {
      return 1;
    }
    if (zBuf[3] != '\0') {
      return 1;
    }
    computeJD(p);
    dVar12 = localtimeOffset(p);
    p->rJD = p->rJD - dVar12;
    clearYMD_HMS_TZ(p);
    dVar13 = localtimeOffset(p);
    p->rJD = (dVar12 - dVar13) + p->rJD;
    break;
  case 0x4c:
    iVar5 = 8;
    pcVar9 = "weekday ";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
      return 1;
    }
    iVar2 = sqlite3AtoF(zBuf + 8,&r);
    if (iVar2 < 1) {
      return 1;
    }
    iVar5 = (int)ROUND(r);
    dVar12 = (double)iVar5;
    if ((byte)(dVar12 < r | (byte)((ushort)((ushort)(NAN(dVar12) || NAN(r)) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar12 == r) << 0xe) >> 8)) != 0x40) {
      return 1;
    }
    if (iVar5 < 0) {
      return 1;
    }
    if (_DAT_0808b0e8 <= r) {
      return 1;
    }
    computeYMD_HMS(p);
    p->validTZ = '\0';
    p->validJD = '\0';
    computeJD(p);
    iVar6 = (int)ROUND(p->rJD + _DAT_0808ec40) % 7;
    if (iVar5 < iVar6) {
      iVar6 = iVar6 + -7;
    }
    p->rJD = p->rJD + (double)(iVar5 - iVar6);
LAB_080827e4:
    clearYMD_HMS_TZ(p);
  }
                    /* Unresolved local var: char * z2@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t day@[DW_OP_reg0(EAX)] */
  rc = 0;
switchD_080827a2_caseD_1:
  return rc;
}



