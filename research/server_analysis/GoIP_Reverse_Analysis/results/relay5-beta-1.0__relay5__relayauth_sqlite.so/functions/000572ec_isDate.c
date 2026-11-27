/* FUNCTION isDate @ 000572ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __regparm2 isDate(int argc,sqlite3_value **argv,DateTime *p)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uchar *puVar5;
  __int32_t **pp_Var6;
  ushort **ppuVar7;
  int iVar8;
  uchar uVar9;
  uchar *zDate;
  byte *zDate_00;
  uint uVar10;
  char *pcVar11;
  DateTime *pDVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  double dVar16;
  double dVar17;
  double c1;
  char *z;
  int i;
  sqlite3_value **argv_local;
  int argc_local;
  double r;
  double r_1;
  int Y;
  int M;
  int D;
  DateTime tx;
  char zBuf [30];
  
  if (argc == 0) {
    return 1;
  }
  iVar4 = sqlite3_value_type(*argv);
  if (iVar4 == 5) {
    return 1;
  }
  puVar5 = sqlite3_value_text(*argv);
  pDVar12 = p;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)&pDVar12->rJD = 0;
    pDVar12 = (DateTime *)((int)&pDVar12->rJD + 4);
  }
                    /* Unresolved local var: int neg@[DW_OP_reg7(EDI)] */
  uVar9 = *puVar5;
  zDate = puVar5;
  if (uVar9 == '-') {
    zDate = puVar5 + 1;
  }
  iVar4 = getDigits((char *)zDate,4,0,9999,0x2d,&Y,2,1,0xc,0x2d,&M,2,1,0x1f,0,&D);
  if (iVar4 == 3) {
    ppuVar7 = __ctype_b_loc();
    for (zDate_00 = zDate + 10;
        ((*(byte *)((int)*ppuVar7 + (uint)*zDate_00 * 2 + 1) & 0x20) != 0 || (*zDate_00 == 0x54));
        zDate_00 = zDate_00 + 1) {
    }
    iVar4 = parseHhMmSs((char *)zDate_00,p);
    if (iVar4 != 0) {
      if (*zDate_00 != 0) goto LAB_0005739a;
      p->validHMS = '\0';
    }
    p->validJD = '\0';
    p->validYMD = '\x01';
    if (uVar9 == '-') {
      Y = -Y;
    }
    p->Y = Y;
    p->M = M;
    p->D = D;
    if (p->validTZ != '\0') {
      computeJD(p);
    }
  }
  else {
LAB_0005739a:
    iVar4 = parseHhMmSs((char *)puVar5,p);
    if (iVar4 != 0) {
      iVar4 = sqlite3StrICmp((char *)puVar5,"now");
      if (iVar4 == 0) {
        sqlite3UnixCurrentTime(&r_1);
        *(undefined4 *)&p->rJD = r_1._0_4_;
        *(undefined4 *)((int)&p->rJD + 4) = r_1._4_4_;
        p->validJD = '\x01';
      }
      else {
        iVar4 = sqlite3IsNumber((char *)puVar5,(int *)0x0,'\x01');
        if (iVar4 == 0) {
switchD_00057427_caseD_1:
          return 1;
        }
        sqlite3AtoF((char *)puVar5,&p->rJD);
        p->validJD = '\x01';
      }
    }
  }
  i = 1;
  bVar15 = SBORROW4(1,argc);
  iVar4 = 1 - argc;
  do {
    if (bVar15 == iVar4 < 0) {
      return 0;
    }
    iVar4 = sqlite3_value_type(argv[i]);
    if (iVar4 == 5) {
      return 1;
    }
    puVar5 = sqlite3_value_text(argv[i]);
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int n@[DW_OP_reg6(ESI)] */
    pcVar11 = zBuf;
    uVar9 = *puVar5;
    uVar10 = 0;
    if (uVar9 != '\0') {
      pp_Var6 = __ctype_tolower_loc();
      uVar10 = 0;
      do {
                    /* Unresolved local var: int __res@[DW_OP_reg0(EAX)] */
        pcVar11[uVar10] = (char)(*pp_Var6)[(char)uVar9];
        uVar10 = uVar10 + 1;
        if (0x1c < uVar10) break;
        uVar9 = puVar5[uVar10];
      } while (uVar9 != '\0');
    }
    pcVar11[uVar10] = '\0';
    bVar15 = zBuf[0] + -0x2b == 0x4c;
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
      iVar4 = sqlite3AtoF(pcVar11,&r);
      if (iVar4 < 1) {
        return 1;
      }
      if (pcVar11[iVar4] == ':') {
                    /* Unresolved local var: char * z2@[DW_OP_reg6(ESI)]
                       Unresolved local var: int day@[DW_OP_reg0(EAX)] */
        ppuVar7 = __ctype_b_loc();
        if ((*(byte *)((int)*ppuVar7 + (uint)(byte)zBuf[0] * 2 + 1) & 8) == 0) {
          pcVar11 = zBuf + 1;
        }
        pDVar12 = &tx;
        for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)&pDVar12->rJD = 0;
          pDVar12 = (DateTime *)((int)&pDVar12->rJD + 4);
        }
        iVar4 = parseHhMmSs(pcVar11,&tx);
        if (iVar4 != 0) {
          return 1;
        }
        computeJD(&tx);
        fVar2 = ((float)tx.rJD - _DAT_0005f8b0) - (float)(int)ROUND((float)tx.rJD - _DAT_0005f8b0);
        if (zBuf[0] == '-') {
          fVar2 = -fVar2;
        }
        tx.rJD = (double)fVar2;
        computeJD(p);
        clearYMD_HMS_TZ(p);
        p->rJD = tx.rJD + p->rJD;
      }
      else {
        z = pcVar11 + iVar4;
        ppuVar7 = __ctype_b_loc();
        while ((*(byte *)((int)*ppuVar7 + (uint)(byte)*z * 2 + 1) & 0x20) != 0) {
          z = z + 1;
        }
        uVar10 = 0xffffffff;
        pcVar11 = z;
        do {
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar10 = ~uVar10;
        iVar4 = uVar10 - 1;
        if (7 < uVar10 - 4) {
          return 1;
        }
        if (z[uVar10 - 2] == 's') {
          z[uVar10 - 2] = '\0';
          iVar4 = uVar10 - 2;
        }
        computeJD(p);
        bVar15 = false;
        if (iVar4 == 3) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int __result@[???] */
          if ((((*z != 'd') || (z[1] != 'a')) || (z[2] != 'y')) || (z[3] != '\0'))
          goto LAB_00057947;
          dVar16 = r;
LAB_00057a4d:
          p->rJD = dVar16 + p->rJD;
        }
        else if (iVar4 == 4) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
          iVar4 = 5;
          bVar14 = true;
          pcVar11 = z;
          pcVar13 = "hour";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar14 = *pcVar11 == *pcVar13;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          } while (bVar14);
          if (bVar14) {
            p->rJD = (double)((float)r / _DAT_0005d3ac + (float)p->rJD);
          }
          else {
LAB_00057964:
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
            iVar4 = 5;
            pcVar11 = "year";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar14 = *z == *pcVar11;
              z = z + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar14);
            if (!bVar14) goto LAB_00057947;
            computeYMD_HMS(p);
            p->Y = (int)ROUND(r + (double)p->Y);
            p->validJD = '\0';
            computeJD(p);
          }
        }
        else {
          if (iVar4 == 6) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
            iVar4 = 7;
            bVar14 = true;
            pcVar11 = z;
            pcVar13 = "minute";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar14 = *pcVar11 == *pcVar13;
              pcVar11 = pcVar11 + 1;
              pcVar13 = pcVar13 + 1;
            } while (bVar14);
            if (bVar14) {
              fVar2 = (float)r / _DAT_000614a4;
LAB_00057ae4:
                    /* Unresolved local var: int x@[DW_OP_reg2(EDX)]
                       Unresolved local var: int y@[DW_OP_reg0(EAX)] */
              p->rJD = (double)(fVar2 + (float)p->rJD);
              goto LAB_0005794c;
            }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
            iVar4 = 7;
            bVar14 = false;
            pcVar11 = "second";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar14 = *z == *pcVar11;
              z = z + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar14);
            if (bVar14) {
              dVar16 = r / (double)_DAT_0005d23c;
              goto LAB_00057a4d;
            }
          }
          else if (iVar4 == 5) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
            iVar4 = 6;
            bVar14 = true;
            pcVar11 = "month";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar14 = *z == *pcVar11;
              z = z + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar14);
            if (bVar14) {
              computeYMD_HMS(p);
              iVar8 = (int)ROUND(r + (double)p->M);
              p->M = iVar8;
              iVar4 = iVar8 + -1;
              if (iVar8 < 1) {
                iVar4 = iVar8 + -0xc;
              }
              iVar4 = (iVar4 / 6 + (iVar4 >> 0x1f) >> 1) - (iVar4 >> 0x1f);
              p->M = p->M + iVar4 * -0xc;
              p->Y = p->Y + iVar4;
              p->validJD = '\0';
              computeJD(p);
              fVar3 = (float)r;
              fVar2 = (float)(int)ROUND(fVar3);
              if ((byte)(fVar2 < fVar3 |
                         (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar3)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar2 == fVar3) << 0xe) >> 8)) == 0x40)
              goto LAB_0005794c;
              fVar2 = (fVar3 - fVar2) * _DAT_000614a8;
              goto LAB_00057ae4;
            }
          }
          else {
            bVar14 = true;
            if (iVar4 == 4) goto LAB_00057964;
          }
LAB_00057947:
          bVar15 = true;
        }
LAB_0005794c:
        clearYMD_HMS_TZ(p);
        bVar15 = !bVar15;
LAB_00057956:
        if (!bVar15) {
          return 1;
        }
      }
      break;
    default:
      goto switchD_00057427_caseD_1;
    case 0x41:
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
      iVar4 = 10;
      pcVar13 = "localtime";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pcVar11 == *pcVar13;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (bVar15);
      if (!bVar15) {
        return 1;
      }
      computeJD(p);
      dVar16 = localtimeOffset(p);
      p->rJD = dVar16 + p->rJD;
LAB_000577bd:
      clearYMD_HMS_TZ(p);
      break;
    case 0x48:
      iVar4 = 9;
      pcVar13 = "start of ";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pcVar11 == *pcVar13;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (bVar15);
      if (!bVar15) {
        return 1;
      }
      computeYMD(p);
      p->validHMS = '\x01';
      p->validTZ = '\0';
      p->validJD = '\0';
      bVar15 = true;
      p->m = 0;
      p->h = 0;
      *(undefined4 *)&p->s = 0;
      *(undefined4 *)((int)&p->s + 4) = 0;
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
      iVar4 = 6;
      pcVar11 = zBuf + 9;
      pcVar13 = "month";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pcVar11 == *pcVar13;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (bVar15);
      if (bVar15) {
        p->D = 1;
      }
      else {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
        iVar4 = 5;
        pcVar11 = zBuf + 9;
        pcVar13 = "year";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar15 = *pcVar11 == *pcVar13;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        } while (bVar15);
        if (!bVar15) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int __result@[???] */
          if (zBuf[9] != 'd') {
            return 1;
          }
          if (zBuf[10] != 'a') {
            return 1;
          }
          if (zBuf[0xb] != 'y') {
            return 1;
          }
          bVar15 = zBuf[0xc] == '\0';
          goto LAB_00057956;
        }
        computeYMD(p);
        p->M = 1;
        p->D = 1;
      }
      break;
    case 0x4a:
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
      iVar4 = 10;
      pcVar13 = "unixepoch";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pcVar11 == *pcVar13;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (bVar15);
      if ((bVar15) && (p->validJD != '\0')) {
        p->rJD = (double)((float)p->rJD / _DAT_0005d23c + _DAT_0005d240);
        goto LAB_000577bd;
      }
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???]
                       Unresolved local var: uchar * __s1@[???]
                       Unresolved local var: int __result@[???] */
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
      dVar16 = localtimeOffset(p);
      p->rJD = p->rJD - dVar16;
      clearYMD_HMS_TZ(p);
      dVar17 = localtimeOffset(p);
      p->rJD = (dVar16 - dVar17) + p->rJD;
      break;
    case 0x4c:
      iVar4 = 8;
      pcVar13 = "weekday ";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar15 = *pcVar11 == *pcVar13;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      } while (bVar15);
      if (!bVar15) {
        return 1;
      }
      iVar4 = sqlite3AtoF(zBuf + 8,&r);
      if (iVar4 < 1) {
        return 1;
      }
      iVar4 = (int)ROUND(r);
      dVar16 = (double)iVar4;
      if ((byte)(dVar16 < r | (byte)((ushort)((ushort)(NAN(dVar16) || NAN(r)) << 10) >> 8) |
                (byte)((ushort)((ushort)(dVar16 == r) << 0xe) >> 8)) != 0x40) {
        return 1;
      }
      if (iVar4 < 0) {
        return 1;
      }
      if ((double)_DAT_0006149c <= r) {
        return 1;
      }
                    /* Unresolved local var: int Z@[DW_OP_reg2(EDX)] */
      computeYMD_HMS(p);
      p->validTZ = '\0';
      p->validJD = '\0';
      computeJD(p);
      iVar8 = (int)ROUND((double)_DAT_000614a0 + p->rJD) % 7;
      if (iVar4 < iVar8) {
        iVar8 = iVar8 + -7;
      }
      p->rJD = p->rJD + (double)(iVar4 - iVar8);
      clearYMD_HMS_TZ(p);
    }
    i = i + 1;
    bVar15 = SBORROW4(i,argc);
    iVar4 = i - argc;
  } while( true );
}



