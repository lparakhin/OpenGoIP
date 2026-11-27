/* FUNCTION getToken @ 080769f4 */

int32_t getToken(uchar *z,int32_t *tokenType)

{
  byte bVar1;
  int32_t iVar2;
  ushort **ppuVar3;
  byte bVar4;
  uchar uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int32_t delim;
  int32_t n;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t c@[DW_OP_reg3(EBX)] */
  bVar4 = *z;
  switch(bVar4) {
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x20:
    ppuVar3 = __ctype_b_loc();
    iVar8 = 1;
    while (((*ppuVar3)[z[iVar8]] & 0x2000) != 0) {
      iVar8 = iVar8 + 1;
    }
    *tokenType = 3;
    return iVar8;
  default:
switchD_08076a11_caseD_b:
    if ((-1 < (char)bVar4) && ((bVar4 < 0x20 || (keywordCode::aCode[bVar4 + 0x60] == '\0')))) {
      *tokenType = 2;
      return 1;
    }
    bVar4 = z[1];
    iVar8 = 1;
    if ((char)bVar4 < '\0') goto LAB_08076ea4;
    if (0x1f < bVar4) {
      uVar5 = keywordCode::aCode[bVar4 + 0x60];
      while (uVar5 != '\0') {
LAB_08076ea4:
        do {
          iVar8 = iVar8 + 1;
          bVar4 = z[iVar8];
        } while ((char)bVar4 < '\0');
        if (bVar4 < 0x20) break;
        uVar5 = keywordCode::aCode[bVar4 + 0x60];
      }
    }
    iVar2 = keywordCode((char *)z,iVar8);
    *tokenType = iVar2;
    return iVar8;
  case 0x21:
    if (z[1] == '=') {
      *tokenType = 0x4b;
      return 2;
    }
    *tokenType = 2;
    return 2;
  case 0x22:
  case 0x27:
  case 0x60:
                    /* Unresolved local var: int32_t delim@[DW_OP_reg2(EDX)] */
    bVar1 = z[1];
    iVar8 = 1;
    do {
      if (bVar1 == 0) {
LAB_08076e52:
        *tokenType = 0x5f;
        return iVar8;
      }
      if (bVar1 == bVar4) {
        if (z[iVar8 + 1] != bVar1) {
          if (bVar1 != 0) {
            iVar8 = iVar8 + 1;
          }
          goto LAB_08076e52;
        }
        iVar8 = iVar8 + 1;
      }
      iVar8 = iVar8 + 1;
      bVar1 = z[iVar8];
    } while( true );
  case 0x23:
    ppuVar3 = __ctype_b_loc();
    iVar8 = 1;
    while (((*ppuVar3)[z[iVar8]] & 0x800) != 0) {
      iVar8 = iVar8 + 1;
    }
    if (1 < iVar8) {
      *tokenType = 0x87;
      return iVar8;
    }
  case 0x24:
  case 0x3a:
    n = 0;
    *tokenType = 0x88;
    uVar9 = 1;
    bVar4 = z[1];
    while (uVar6 = (uint)bVar4, uVar6 != 0) {
      if (((char)bVar4 < '\0') || ((0x1f < uVar6 && (keywordCode::aCode[uVar6 + 0x60] != '\0')))) {
        n = n + 1;
      }
      else {
        if ((uVar6 == 0x28) && (0 < n)) goto LAB_08076b0f;
        if ((uVar6 != 0x3a) || (z[uVar9 + 1] != ':')) break;
        uVar9 = uVar9 + 1;
      }
      uVar9 = uVar9 + 1;
      bVar4 = z[uVar9];
    }
    goto LAB_08076adb;
  case 0x25:
    *tokenType = 0x5a;
    break;
  case 0x26:
    *tokenType = 0x52;
    break;
  case 0x28:
    *tokenType = 0x1a;
    break;
  case 0x29:
    *tokenType = 0x1b;
    break;
  case 0x2a:
    *tokenType = 0x58;
    break;
  case 0x2b:
    *tokenType = 0x56;
    break;
  case 0x2c:
    *tokenType = 0x1d;
    break;
  case 0x2d:
    if (z[1] != '-') {
      *tokenType = 0x57;
      return 1;
    }
    iVar8 = 2;
    uVar5 = z[2];
    while ((uVar5 != '\0' && (uVar5 != '\n'))) {
      iVar8 = iVar8 + 1;
      uVar5 = z[iVar8];
    }
LAB_08076bce:
    *tokenType = 5;
    return iVar8;
  case 0x2e:
    ppuVar3 = __ctype_b_loc();
    if (((*ppuVar3)[z[1]] & 0x800) == 0) {
      *tokenType = 0x78;
      return 1;
    }
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    *tokenType = 0x84;
    ppuVar3 = __ctype_b_loc();
    iVar8 = 0;
    while (bVar4 = z[iVar8], ((*ppuVar3)[bVar4] & 0x800) != 0) {
      iVar8 = iVar8 + 1;
    }
    if (bVar4 == 0x2e) {
      ppuVar3 = __ctype_b_loc();
      do {
        iVar8 = iVar8 + 1;
      } while (((*ppuVar3)[z[iVar8]] & 0x800) != 0);
      *tokenType = 0x85;
      bVar4 = z[iVar8];
    }
    if ((bVar4 != 0x65) && (bVar4 != 0x45)) {
      return iVar8;
    }
    ppuVar3 = __ctype_b_loc();
    bVar4 = z[iVar8 + 1];
    if (((*ppuVar3)[bVar4] & 0x800) == 0) {
      if ((bVar4 != 0x2b) && (bVar4 != 0x2d)) {
        return iVar8;
      }
      if (((*ppuVar3)[z[iVar8 + 2]] & 0x800) == 0) {
        return iVar8;
      }
    }
    ppuVar3 = __ctype_b_loc();
    iVar8 = iVar8 + 2;
    while (((*ppuVar3)[z[iVar8]] & 0x800) != 0) {
      iVar8 = iVar8 + 1;
    }
    *tokenType = 0x85;
    return iVar8;
  case 0x2f:
    if ((z[1] == '*') && (uVar5 = z[2], uVar5 != '\0')) {
      iVar8 = 3;
      do {
        if (uVar5 == '*') {
          uVar5 = z[iVar8];
          if (uVar5 == '/') {
            iVar8 = iVar8 + 1;
            goto LAB_08076bce;
          }
        }
        else {
          uVar5 = z[iVar8];
        }
        if (uVar5 == '\0') goto LAB_08076bce;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    *tokenType = 0x59;
    break;
  case 0x3b:
    *tokenType = 0xb;
    break;
  case 0x3c:
    uVar5 = z[1];
    if (uVar5 == '=') {
      *tokenType = 0x4e;
      return 2;
    }
    if (uVar5 == '>') {
      *tokenType = 0x4b;
      return 2;
    }
    if (uVar5 == '<') {
      *tokenType = 0x54;
      return 2;
    }
    *tokenType = 0x4f;
    return 1;
  case 0x3d:
    *tokenType = 0x4c;
    return (z[1] == '=') + 1;
  case 0x3e:
    if (z[1] == '=') {
      *tokenType = 0x50;
    }
    else {
      if (z[1] != '>') {
        *tokenType = 0x4d;
        return 1;
      }
      *tokenType = 0x55;
    }
    return 2;
  case 0x3f:
    *tokenType = 0x88;
    ppuVar3 = __ctype_b_loc();
    iVar8 = 1;
    while (((*ppuVar3)[z[iVar8]] & 0x800) != 0) {
      iVar8 = iVar8 + 1;
    }
    return iVar8;
  case 0x58:
  case 0x78:
    uVar6 = (uint)z[1];
    if ((uVar6 != 0x27) && (uVar6 != 0x22)) goto switchD_08076a11_caseD_b;
    *tokenType = 0x86;
    bVar4 = z[2];
    uVar9 = 2;
    while( true ) {
      uVar7 = (uint)bVar4;
      if (uVar7 == 0) {
        return uVar9;
      }
      if (uVar7 == uVar6) {
        if ((uVar9 & 1) != 0) {
          *tokenType = 2;
        }
        if (uVar7 == 0) {
          return uVar9;
        }
        return uVar9 + 1;
      }
      ppuVar3 = __ctype_b_loc();
      if (((*ppuVar3)[uVar7] & 0x1000) == 0) break;
      uVar9 = uVar9 + 1;
      bVar4 = z[uVar9];
    }
    goto LAB_08076ae6;
  case 0x5b:
    iVar8 = 1;
    if (bVar4 != 0x5d) {
      uVar5 = z[1];
      while ((uVar5 != '\0' && (iVar8 = iVar8 + 1, uVar5 != ']'))) {
        uVar5 = z[iVar8];
      }
    }
    *tokenType = 0x1e;
    return iVar8;
  case 0x7c:
    if (z[1] == '|') {
      *tokenType = 0x5b;
      return 2;
    }
    *tokenType = 0x53;
    break;
  case 0x7e:
    *tokenType = 0x5e;
  }
  return 1;
  while (uVar6 != 0x29) {
LAB_08076b0f:
    uVar7 = uVar9;
    uVar9 = uVar7 + 1;
    uVar6 = (uint)z[uVar9];
    if ((uVar6 == 0) || (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[uVar6] & 0x2000) != 0)) {
      if (uVar6 != 0x29) {
        *tokenType = 2;
        goto LAB_08076adb;
      }
      break;
    }
  }
  uVar9 = uVar7 + 2;
LAB_08076adb:
  if (n != 0) {
    return uVar9;
  }
LAB_08076ae6:
  *tokenType = 2;
  return uVar9;
}



