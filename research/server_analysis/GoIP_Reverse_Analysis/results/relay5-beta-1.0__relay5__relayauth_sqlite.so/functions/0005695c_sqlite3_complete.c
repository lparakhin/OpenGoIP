/* FUNCTION sqlite3_complete @ 0005695c */

/* WARNING: Removing unreachable block (ram,0x00056a36) */

int sqlite3_complete(char *zSql)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char *zRight;
  
                    /* Unresolved local var: u8 state@[DW_OP_reg7(EDI)]
                       Unresolved local var: u8 token@[DW_OP_reg2(EDX)] */
  bVar4 = *zSql;
  uVar7 = 0;
  do {
    if (bVar4 == 0) {
LAB_000569fb:
      return (uint)((char)uVar7 == '\0');
    }
    switch(bVar4) {
    case 9:
    case 10:
    case 0xc:
    case 0xd:
    case 0x20:
switchD_0005697f_caseD_9:
      iVar2 = 1;
      break;
    default:
                    /* Unresolved local var: int c@[DW_OP_reg0(EAX)] */
      if (((bVar4 & 0x80) == 0) &&
         ((bVar4 < 0x20 ||
          ("sqlite3_get_table() called with two or more incompatible queries"[bVar4 + 0x28] == '\0')
          ))) goto LAB_000569de;
                    /* Unresolved local var: int nId@[DW_OP_reg6(ESI)] */
      bVar1 = zSql[1];
      iVar6 = 1;
      while ((iVar2 = (int)(char)bVar1, iVar2 < 0 ||
             ((0x1f < iVar2 &&
              ("sqlite3_get_table() called with two or more incompatible queries"[iVar2 + 0x28] !=
               '\0'))))) {
        iVar6 = iVar6 + 1;
        bVar1 = zSql[iVar6];
      }
      switch(bVar4) {
      case 0x43:
      case 99:
        if (iVar6 != 6) goto switchD_00056a1b_caseD_44;
        iVar3 = sqlite3StrNICmp(zSql,"create",6);
        iVar2 = 4;
        break;
      default:
switchD_00056a1b_caseD_44:
        iVar2 = 2;
        goto LAB_00056a9a;
      case 0x45:
      case 0x65:
        if (iVar6 == 3) {
          iVar3 = sqlite3StrNICmp(zSql,"end",3);
          iVar2 = 7;
        }
        else {
          if (iVar6 != 7) goto switchD_00056a1b_caseD_44;
          iVar3 = sqlite3StrNICmp(zSql,"explain",7);
          iVar2 = 3;
        }
        break;
      case 0x54:
      case 0x74:
        if (iVar6 == 7) {
          iVar3 = sqlite3StrNICmp(zSql,"trigger",7);
          iVar2 = 6;
        }
        else {
          if (iVar6 == 4) {
            iVar2 = 4;
            zRight = "temp";
          }
          else {
            if (iVar6 != 9) goto switchD_00056a1b_caseD_44;
            iVar2 = 9;
            zRight = "temporary";
          }
          iVar3 = sqlite3StrNICmp(zSql,zRight,iVar2);
          iVar2 = 5;
        }
      }
      if (iVar3 != 0) {
        iVar2 = 2;
      }
LAB_00056a9a:
      zSql = zSql + iVar6 + -1;
      break;
    case 0x22:
    case 0x27:
    case 0x60:
      do {
        zSql = zSql + 1;
        bVar1 = *zSql;
        if (bVar1 == 0) {
          return 0;
        }
      } while (bVar1 != bVar4);
      if (bVar1 == 0) {
        return 0;
      }
      goto LAB_000569de;
    case 0x2d:
      iVar2 = 2;
      if (zSql[1] == 0x2d) {
        while( true ) {
          if (bVar4 == 0) goto LAB_000569fb;
          if (bVar4 == 10) break;
          zSql = zSql + 1;
          bVar4 = *zSql;
        }
        iVar2 = 1;
      }
      break;
    case 0x2f:
      iVar2 = 2;
      if (zSql[1] == 0x2a) {
        pbVar5 = (byte *)(zSql + 2);
        while( true ) {
          if (*pbVar5 == 0) {
            return 0;
          }
          if ((*pbVar5 == 0x2a) && (pbVar5[1] == 0x2f)) break;
          pbVar5 = pbVar5 + 1;
        }
        zSql = (char *)(pbVar5 + 1);
        goto switchD_0005697f_caseD_9;
      }
      break;
    case 0x3b:
      iVar2 = 0;
      break;
    case 0x5b:
      do {
        zSql = zSql + 1;
        if (*zSql == 0) {
          return 0;
        }
      } while (*zSql != 0x5d);
LAB_000569de:
      iVar2 = 2;
    }
    uVar7 = (uint)sqlite3_complete::trans[uVar7][iVar2];
    zSql = zSql + 1;
    bVar4 = *zSql;
  } while( true );
}



