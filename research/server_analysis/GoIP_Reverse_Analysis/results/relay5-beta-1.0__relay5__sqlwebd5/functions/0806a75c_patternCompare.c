/* FUNCTION patternCompare @ 0806a75c */

/* WARNING: Type propagation algorithm not settling */

int32_t patternCompare(u8 *zPattern,u8 *zString,compareInfo *pInfo,int32_t esc)

{
  byte bVar1;
  u8 uVar2;
  byte bVar3;
  int32_t iVar4;
  int32_t iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  int32_t prior_c;
  int32_t prevEscape;
  u8 noCase;
  u8 matchSet;
  u8 matchAll;
  u8 matchOne;
  int32_t seen;
  int32_t invert;
  
                    /* Unresolved local var: int32_t c@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t c2@[DW_OP_reg0(EAX)] */
  bVar6 = pInfo->matchOne;
  bVar7 = pInfo->matchAll;
  bVar1 = pInfo->matchSet;
  uVar2 = pInfo->noCase;
  bVar11 = false;
  bVar3 = *zPattern;
joined_r0x0806a79a:
  uVar10 = (uint)bVar3;
  if (uVar10 == 0) {
    bVar11 = *zString == 0;
LAB_0806a802:
    return (uint)bVar11;
  }
  if (bVar11) {
LAB_0806a7bb:
    if (uVar10 == bVar1) {
      prior_c = 0;
      seen = 0;
      iVar4 = sqlite3ReadUtf8(zString);
      if (iVar4 == 0) {
        return 0;
      }
      pbVar9 = zPattern + 1;
      bVar3 = *pbVar9;
      bVar12 = bVar3 == 0x5e;
      if (bVar12) {
        pbVar9 = zPattern + 2;
        bVar3 = *pbVar9;
      }
      invert = (int32_t)bVar12;
      if (bVar3 == 0x5d) {
        seen = (int32_t)(iVar4 == 0x5d);
        pbVar9 = pbVar9 + 1;
      }
      while( true ) {
        iVar5 = sqlite3ReadUtf8(pbVar9);
        if (iVar5 == 0) {
          return 0;
        }
        if (iVar5 == 0x5d) break;
        if ((((iVar5 == 0x2d) && (pbVar9[1] != 0x5d)) && (pbVar9[1] != 0)) && (0 < prior_c)) {
          pbVar9 = pbVar9 + 1;
          iVar5 = sqlite3ReadUtf8(pbVar9);
          if ((prior_c <= iVar4) && (iVar4 <= iVar5)) {
            seen = 1;
          }
          prior_c = 0;
        }
        else if (iVar4 == iVar5) {
          seen = 1;
          prior_c = iVar4;
        }
        else {
          prior_c = iVar5;
        }
        do {
          pbVar9 = pbVar9 + 1;
        } while ((*pbVar9 & 0xc0) == 0x80);
      }
      if (seen == invert) {
        return 0;
      }
      do {
        zString = zString + 1;
        zPattern = pbVar9;
      } while ((*zString & 0xc0) == 0x80);
      goto LAB_0806a7f3;
    }
    if (((esc == 0) || (bVar11)) || (iVar4 = sqlite3ReadUtf8(zPattern), iVar4 != esc)) {
      if (uVar2 == '\0') {
        bVar11 = uVar10 == *zString;
      }
      else {
        bVar11 = ""[uVar10] == ""[*zString];
      }
      if (!bVar11) {
        return 0;
      }
      zString = zString + 1;
      bVar11 = false;
      goto LAB_0806a7f3;
    }
    bVar11 = true;
    do {
      zPattern = zPattern + 1;
      bVar3 = *zPattern;
    } while ((bVar3 & 0xc0) == 0x80);
    goto joined_r0x0806a79a;
  }
  uVar8 = (uint)bVar7;
  if (uVar10 != uVar8) {
    if (uVar10 != bVar6) goto LAB_0806a7bb;
    if (*zString == 0) {
      return 0;
    }
    do {
      zString = zString + 1;
    } while ((*zString & 0xc0) == 0x80);
LAB_0806a7f3:
    zPattern = zPattern + 1;
    bVar3 = *zPattern;
    goto joined_r0x0806a79a;
  }
  uVar10 = (uint)zPattern[1];
  if ((uVar10 == uVar8) || (uVar10 == bVar6)) {
    pbVar9 = zPattern;
    do {
      if (uVar10 == bVar6) {
        if (*zString == 0) {
          return 0;
        }
        do {
          zString = zString + 1;
        } while ((*zString & 0xc0) == 0x80);
      }
      zPattern = pbVar9 + 1;
      uVar10 = (uint)pbVar9[2];
      pbVar9 = zPattern;
    } while ((uVar10 == uVar8) || (uVar10 == bVar6));
  }
  if (uVar10 == 0) {
    return 1;
  }
  if (esc != 0) {
    pbVar9 = zPattern + 1;
    iVar4 = sqlite3ReadUtf8(pbVar9);
    if (iVar4 == esc) {
      do {
        pbVar9 = pbVar9 + 1;
      } while ((*pbVar9 & 0xc0) == 0x80);
      uVar10 = (uint)*pbVar9;
    }
  }
  if (uVar10 == 0) {
    return 1;
  }
  if (uVar10 != bVar1) {
    bVar6 = *zString;
    while( true ) {
      uVar8 = (uint)bVar6;
      if (uVar8 == 0) {
        return 0;
      }
      if (uVar2 == '\0') {
        while( true ) {
          if (uVar8 == 0) {
            return 0;
          }
          if (uVar8 == uVar10) break;
          zString = zString + 1;
          uVar8 = (uint)*zString;
        }
      }
      else {
        bVar6 = ""[uVar8];
        uVar10 = (uint)""[uVar10];
        while( true ) {
          uVar8 = (uint)bVar6;
          if (uVar8 == 0) {
            return 0;
          }
          if (uVar8 == uVar10) break;
          zString = zString + 1;
          bVar6 = ""[*zString];
        }
      }
      if (uVar8 == 0) break;
      iVar4 = patternCompare(zPattern + 1,zString,pInfo,esc);
      if (iVar4 != 0) {
        return 1;
      }
      do {
        zString = zString + 1;
        bVar6 = *zString;
      } while ((bVar6 & 0xc0) == 0x80);
    }
    return 0;
  }
  bVar6 = *zString;
  do {
    bVar7 = 0;
    if (bVar6 == 0) {
LAB_0806aa5b:
      bVar11 = bVar7 != 0;
      goto LAB_0806a802;
    }
    iVar4 = patternCompare(zPattern + 1,zString,pInfo,esc);
    if (iVar4 != 0) {
      bVar7 = *zString;
      goto LAB_0806aa5b;
    }
    do {
      zString = zString + 1;
      bVar6 = *zString;
    } while ((bVar6 & 0xc0) == 0x80);
  } while( true );
}



