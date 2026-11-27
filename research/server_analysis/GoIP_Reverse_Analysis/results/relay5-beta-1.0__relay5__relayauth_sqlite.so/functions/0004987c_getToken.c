/* FUNCTION getToken @ 0004987c */

int __regparm3 getToken(uchar *z,int *tokenType)

{
  byte bVar1;
  uchar uVar2;
  uint uVar3;
  int iVar4;
  ushort **ppuVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte local_3c;
  int delim;
  int n;
  int *tokenType_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int c@[DW_OP_reg3(EBX)] */
  bVar1 = *z;
  switch(bVar1) {
  case 9:
  case 10:
  case 0xc:
  case 0xd:
  case 0x20:
    ppuVar5 = __ctype_b_loc();
    iVar8 = 1;
    while ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8] * 2 + 1) & 0x20) != 0) {
      iVar8 = iVar8 + 1;
    }
    *tokenType = 0x92;
    return iVar8;
  case 0x21:
    if (z[1] == '=') {
      *tokenType = 0x44;
      return 2;
    }
    *tokenType = 0x91;
    return 2;
  case 0x22:
  case 0x27:
  case 0x60:
                    /* Unresolved local var: int delim@[DW_OP_reg2(EDX)] */
    iVar8 = 1;
    bVar6 = z[1];
    while (bVar6 != 0) {
      if (bVar6 == bVar1) {
        if (z[iVar8 + 1] != bVar6) {
          if (bVar6 != 0) {
            *tokenType = 0x58;
            return iVar8 + 1;
          }
          break;
        }
        iVar8 = iVar8 + 2;
        bVar6 = z[iVar8];
      }
      else {
        iVar8 = iVar8 + 1;
        bVar6 = z[iVar8];
      }
    }
    goto LAB_000499dd;
  case 0x23:
    ppuVar5 = __ctype_b_loc();
    iVar8 = 1;
    while ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8] * 2 + 1) & 8) != 0) {
      iVar8 = iVar8 + 1;
    }
    if (1 < iVar8) {
      *tokenType = 0x80;
      return iVar8;
    }
  case 0x24:
  case 0x3a:
  case 0x40:
    n = 0;
    *tokenType = 0x81;
    uVar7 = (uint)z[1];
    iVar8 = 1;
    if (uVar7 != 0) {
      do {
        if ((uVar7 >> 7 == 0) &&
           ((uVar7 < 0x20 ||
            ("sqlite3_get_table() called with two or more incompatible queries"[uVar7 + 0x28] ==
             '\0')))) {
          if (uVar7 == 0x28) {
            if (0 < n) goto LAB_00049e4e;
            break;
          }
          if ((uVar7 != 0x3a) || (z[iVar8 + 1] != ':')) break;
          iVar8 = iVar8 + 1;
        }
        else {
          n = n + 1;
        }
        iVar8 = iVar8 + 1;
        uVar7 = (uint)z[iVar8];
      } while (uVar7 != 0);
LAB_000499d2:
      if (n != 0) {
        return iVar8;
      }
    }
LAB_000499dd:
    *tokenType = 0x91;
    return iVar8;
  case 0x25:
    *tokenType = 0x53;
    break;
  case 0x26:
    *tokenType = 0x4b;
    break;
  case 0x28:
    *tokenType = 0x13;
    break;
  case 0x29:
    *tokenType = 0x14;
    break;
  case 0x2a:
    *tokenType = 0x51;
    break;
  case 0x2b:
    *tokenType = 0x4f;
    break;
  case 0x2c:
    *tokenType = 0x16;
    break;
  case 0x2d:
    if (z[1] != '-') {
      *tokenType = 0x50;
      return 1;
    }
    iVar8 = 2;
    uVar2 = z[2];
    while ((uVar2 != '\0' && (uVar2 != '\n'))) {
      iVar8 = iVar8 + 1;
      uVar2 = z[iVar8];
    }
LAB_00049d98:
    *tokenType = 0x94;
    return iVar8;
  case 0x2e:
    ppuVar5 = __ctype_b_loc();
    if ((*(byte *)((int)*ppuVar5 + (uint)z[1] * 2 + 1) & 8) == 0) {
      *tokenType = 0x71;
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
    *tokenType = 0x7d;
    ppuVar5 = __ctype_b_loc();
    iVar8 = 0;
    while (local_3c = z[iVar8], (*(byte *)((int)*ppuVar5 + (uint)local_3c * 2 + 1) & 8) != 0) {
      iVar8 = iVar8 + 1;
    }
    if (local_3c == 0x2e) {
      ppuVar5 = __ctype_b_loc();
      do {
        iVar8 = iVar8 + 1;
      } while ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8] * 2 + 1) & 8) != 0);
      *tokenType = 0x7e;
      local_3c = z[iVar8];
    }
    if ((local_3c == 0x65) || (local_3c == 0x45)) {
      ppuVar5 = __ctype_b_loc();
      bVar1 = z[iVar8 + 1];
      if (((*(byte *)((int)*ppuVar5 + (uint)bVar1 * 2 + 1) & 8) != 0) ||
         (((bVar1 == 0x2b || (bVar1 == 0x2d)) &&
          ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8 + 2] * 2 + 1) & 8) != 0)))) {
        ppuVar5 = __ctype_b_loc();
        iVar8 = iVar8 + 2;
        while ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8] * 2 + 1) & 8) != 0) {
          iVar8 = iVar8 + 1;
        }
        *tokenType = 0x7e;
        local_3c = z[iVar8];
      }
    }
    bVar1 = local_3c & 0x80;
    do {
      if (bVar1 == 0) {
        if (local_3c < 0x20) {
          return iVar8;
        }
        if ("sqlite3_get_table() called with two or more incompatible queries"[local_3c + 0x28] ==
            '\0') {
          return iVar8;
        }
      }
      iVar8 = iVar8 + 1;
      *tokenType = 0x91;
      local_3c = z[iVar8];
      bVar1 = local_3c >> 7;
    } while( true );
  case 0x2f:
    if ((z[1] == '*') && (local_3c = z[2], local_3c != '\0')) {
      iVar8 = 3;
      do {
        if (local_3c == '*') {
          local_3c = z[iVar8];
          if (local_3c == '/') {
            iVar8 = iVar8 + 1;
            goto LAB_00049d98;
          }
        }
        else {
          local_3c = z[iVar8];
        }
        if (local_3c == '\0') goto LAB_00049d98;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    *tokenType = 0x52;
    break;
  case 0x3b:
    *tokenType = 1;
    break;
  case 0x3c:
    uVar2 = z[1];
    if (uVar2 == '=') {
      *tokenType = 0x47;
      return 2;
    }
    if (uVar2 == '>') {
      *tokenType = 0x44;
      return 2;
    }
    if (uVar2 == '<') {
      *tokenType = 0x4d;
      return 2;
    }
    *tokenType = 0x48;
    return 1;
  case 0x3d:
    *tokenType = 0x45;
    return (z[1] == '=') + 1;
  case 0x3e:
    if (z[1] == '=') {
      *tokenType = 0x49;
      return 2;
    }
    if (z[1] == '>') {
      *tokenType = 0x4e;
      return 2;
    }
    *tokenType = 0x46;
    return 1;
  case 0x3f:
    *tokenType = 0x81;
    ppuVar5 = __ctype_b_loc();
    iVar8 = 1;
    while ((*(byte *)((int)*ppuVar5 + (uint)z[iVar8] * 2 + 1) & 8) != 0) {
      iVar8 = iVar8 + 1;
    }
    return iVar8;
  case 0x58:
  case 0x78:
    uVar7 = (uint)z[1];
    if ((uVar7 == 0x27) || (uVar7 == 0x22)) {
      *tokenType = 0x7f;
      bVar1 = z[2];
      uVar9 = 2;
      while( true ) {
        uVar3 = (uint)bVar1;
        if (uVar3 == 0) {
          return uVar9;
        }
        if (uVar3 == uVar7) break;
        ppuVar5 = __ctype_b_loc();
        if ((*(byte *)((int)*ppuVar5 + uVar3 * 2 + 1) & 0x10) == 0) {
          *tokenType = 0x91;
          return uVar9;
        }
        uVar9 = uVar9 + 1;
        bVar1 = z[uVar9];
      }
      if ((uVar9 & 1) != 0) {
        *tokenType = 0x91;
      }
      return (uVar9 + 1) - (uint)(uVar3 == 0);
    }
  default:
    if (((bVar1 & 0x80) == 0) &&
       ((bVar1 < 0x20 ||
        ("sqlite3_get_table() called with two or more incompatible queries"[bVar1 + 0x28] == '\0')))
       ) {
      *tokenType = 0x91;
      return 1;
    }
    iVar8 = 1;
    bVar1 = z[1];
    while (((char)bVar1 < '\0' ||
           ((0x1f < bVar1 &&
            ("sqlite3_get_table() called with two or more incompatible queries"[bVar1 + 0x28] !=
             '\0'))))) {
      iVar8 = iVar8 + 1;
      bVar1 = z[iVar8];
    }
    iVar4 = keywordCode((char *)z,iVar8);
    *tokenType = iVar4;
    return iVar8;
  case 0x5b:
    iVar8 = 1;
    if (bVar1 != 0x5d) {
      uVar2 = z[1];
      while ((uVar2 != '\0' && (iVar8 = iVar8 + 1, uVar2 != ']'))) {
        uVar2 = z[iVar8];
      }
    }
    *tokenType = 0x17;
    return iVar8;
  case 0x7c:
    if (z[1] == '|') {
      *tokenType = 0x54;
      return 2;
    }
    *tokenType = 0x4c;
    return 1;
  case 0x7e:
    *tokenType = 0x57;
  }
  return 1;
  while (uVar7 != 0x29) {
LAB_00049e4e:
    iVar4 = iVar8;
    iVar8 = iVar4 + 1;
    uVar7 = (uint)z[iVar8];
    if ((uVar7 == 0) ||
       (ppuVar5 = __ctype_b_loc(), (*(byte *)((int)*ppuVar5 + uVar7 * 2 + 1) & 0x20) != 0)) {
      if (uVar7 != 0x29) {
        *tokenType = 0x91;
        goto LAB_000499d2;
      }
      break;
    }
  }
  iVar8 = iVar4 + 2;
  goto LAB_000499d2;
}



