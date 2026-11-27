/* FUNCTION patternCompare @ 0003c6c0 */

int __regparm2 patternCompare(u8 *zPattern,u8 *zString,compareInfo *pInfo,int esc)

{
  byte bVar1;
  u8 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  int prior_c;
  int prevEscape;
  u8 noCase;
  u8 matchSet;
  u8 matchAll;
  u8 matchOne;
  int seen;
  int invert;
  int esc_local;
  
                    /* Unresolved local var: int c@[DW_OP_reg6(ESI)]
                       Unresolved local var: int c2@[DW_OP_reg0(EAX)] */
  bVar7 = pInfo->matchOne;
  bVar8 = pInfo->matchAll;
  bVar1 = pInfo->matchSet;
  uVar2 = pInfo->noCase;
  bVar11 = false;
  uVar10 = (uint)*zPattern;
  if (uVar10 == 0) {
LAB_0003c774:
    bVar11 = *zString == 0;
LAB_0003c77a:
    return (uint)bVar11;
  }
LAB_0003c712:
  if (bVar11) {
LAB_0003c72d:
    if (bVar1 == uVar10) {
      prior_c = 0;
      seen = 0;
      iVar5 = sqlite3ReadUtf8(zString);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar9 = zPattern + 1;
      bVar3 = *pbVar9;
      bVar12 = bVar3 == 0x5e;
      if (bVar12) {
        pbVar9 = zPattern + 2;
        bVar3 = *pbVar9;
      }
      invert = (int)bVar12;
      if (bVar3 == 0x5d) {
        if (iVar5 == 0x5d) {
          pbVar9 = pbVar9 + 1;
          seen = 1;
        }
        else {
          pbVar9 = pbVar9 + 1;
        }
      }
      iVar4 = sqlite3ReadUtf8(pbVar9);
      if (iVar4 == 0) {
        return 0;
      }
      while (iVar4 != 0x5d) {
        if ((((iVar4 == 0x2d) && (pbVar9[1] != 0x5d)) && (pbVar9[1] != 0)) && (0 < prior_c)) {
          pbVar9 = pbVar9 + 1;
          iVar4 = sqlite3ReadUtf8(pbVar9);
          if ((prior_c <= iVar5) && (iVar5 <= iVar4)) {
            seen = 1;
          }
          prior_c = 0;
        }
        else if (iVar5 == iVar4) {
          seen = 1;
          prior_c = iVar5;
        }
        else {
          prior_c = iVar4;
        }
        do {
          pbVar9 = pbVar9 + 1;
        } while ((*pbVar9 & 0xc0) == 0x80);
        iVar4 = sqlite3ReadUtf8(pbVar9);
        if (iVar4 == 0) {
          return 0;
        }
      }
      if (seen == invert) {
        return 0;
      }
      do {
        zString = zString + 1;
      } while ((*zString & 0xc0) == 0x80);
      zPattern = pbVar9 + 1;
      goto LAB_0003c76b;
    }
    if (((esc == 0) || (bVar11)) || (iVar5 = sqlite3ReadUtf8(zPattern), iVar5 != esc)) {
      if (uVar2 == '\0') {
        bVar11 = *zString == uVar10;
      }
      else {
        bVar11 = ""[uVar10] == ""[*zString];
      }
      if (!bVar11) {
        return 0;
      }
      zPattern = zPattern + 1;
      zString = zString + 1;
      bVar11 = false;
      goto LAB_0003c76b;
    }
    bVar11 = true;
    do {
      zPattern = zPattern + 1;
      uVar10 = (uint)*zPattern;
    } while ((uVar10 & 0xc0) == 0x80);
  }
  else {
    if (bVar8 == uVar10) {
      uVar10 = (uint)zPattern[1];
      if ((uVar10 == bVar8) || (bVar7 == uVar10)) {
        do {
          pbVar9 = zPattern;
          if (bVar7 != uVar10) goto LAB_0003c994;
          while( true ) {
            if (*zString == 0) {
              return 0;
            }
            do {
              zString = zString + 1;
              pbVar9 = zPattern;
            } while ((*zString & 0xc0) == 0x80);
LAB_0003c994:
            zPattern = pbVar9 + 1;
            uVar10 = (uint)pbVar9[2];
            if (uVar10 == bVar8) break;
            if (bVar7 != uVar10) goto LAB_0003c90d;
          }
        } while( true );
      }
LAB_0003c90d:
      if (uVar10 == 0) {
        return 1;
      }
      if (esc != 0) {
        pbVar9 = zPattern + 1;
        iVar5 = sqlite3ReadUtf8(pbVar9);
        if (iVar5 == esc) {
          do {
            pbVar9 = pbVar9 + 1;
            uVar10 = (uint)*pbVar9;
          } while ((uVar10 & 0xc0) == 0x80);
        }
      }
      if (uVar10 == 0) {
        return 1;
      }
      if (bVar1 != uVar10) {
        uVar6 = (uint)*zString;
        while( true ) {
          if (uVar6 == 0) {
            return 0;
          }
          if (uVar2 == '\0') {
            while( true ) {
              if (uVar6 == 0) {
                return 0;
              }
              if (uVar6 == uVar10) break;
              zString = zString + 1;
              uVar6 = (uint)*zString;
            }
          }
          else {
            bVar7 = ""[uVar6];
            uVar10 = (uint)""[uVar10];
            while( true ) {
              uVar6 = (uint)bVar7;
              if (uVar6 == 0) {
                return 0;
              }
              if (uVar6 == uVar10) break;
              zString = zString + 1;
              bVar7 = ""[*zString];
            }
          }
          if (uVar6 == 0) break;
          iVar5 = patternCompare(zPattern + 1,zString,pInfo,esc);
          if (iVar5 != 0) {
            return 1;
          }
          do {
            zString = zString + 1;
            uVar6 = (uint)*zString;
          } while ((uVar6 & 0xc0) == 0x80);
        }
        return 0;
      }
      bVar7 = *zString;
      do {
        bVar8 = 0;
        if (bVar7 == 0) {
LAB_0003ca67:
          bVar11 = bVar8 != 0;
          goto LAB_0003c77a;
        }
        iVar5 = patternCompare(zPattern + 1,zString,pInfo,esc);
        if (iVar5 != 0) {
          bVar8 = *zString;
          goto LAB_0003ca67;
        }
        do {
          zString = zString + 1;
          bVar7 = *zString;
        } while ((bVar7 & 0xc0) == 0x80);
      } while( true );
    }
    if (bVar7 != uVar10) goto LAB_0003c72d;
    if (*zString == 0) {
      return 0;
    }
    do {
      zString = zString + 1;
    } while ((*zString & 0xc0) == 0x80);
    zPattern = zPattern + 1;
LAB_0003c76b:
    uVar10 = (uint)*zPattern;
  }
  if (uVar10 == 0) goto LAB_0003c774;
  goto LAB_0003c712;
}



