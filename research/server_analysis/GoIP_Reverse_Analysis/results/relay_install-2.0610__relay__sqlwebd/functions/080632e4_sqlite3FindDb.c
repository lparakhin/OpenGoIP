/* FUNCTION sqlite3FindDb @ 080632e4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3FindDb(sqlite3 *db,Token *pName)

{
  char cVar1;
  char *zRight;
  int32_t iVar2;
  uint uVar3;
  uint uVar4;
  Db *pDVar5;
  int iVar6;
  char *pcVar7;
  char *zName;
  int32_t n;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
  zRight = sqlite3NameFromToken(pName);
  iVar6 = -1;
  if (zRight != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar7 = zRight;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar6 = db->nDb + -1;
    pDVar5 = db->aDb + iVar6;
    for (; -1 < iVar6; iVar6 = iVar6 + -1) {
      uVar4 = 0xffffffff;
      pcVar7 = pDVar5->zName;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      if ((~uVar3 - 1 == ~uVar4 - 1) && (iVar2 = sqlite3StrICmp(pDVar5->zName,zRight), iVar2 == 0))
      break;
      pDVar5 = pDVar5 + -1;
    }
    sqlite3FreeX(zRight);
  }
  return iVar6;
}



