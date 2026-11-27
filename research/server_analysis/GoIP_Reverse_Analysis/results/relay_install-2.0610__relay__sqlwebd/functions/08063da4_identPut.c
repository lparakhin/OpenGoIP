/* FUNCTION identPut @ 08063da4 */

/* WARNING: Unknown calling convention */

void identPut(char *z,int32_t *pIdx,char *zSignedIdent)

{
  bool bVar1;
  ushort **ppuVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int32_t iVar7;
  int iVar8;
  int32_t needQuote;
  
                    /* Unresolved local var: uchar * zIdent@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
  iVar5 = *pIdx;
  bVar3 = *zSignedIdent;
  iVar7 = 0;
  if (bVar3 == 0) {
    bVar3 = *zSignedIdent;
  }
  else {
    ppuVar2 = __ctype_b_loc();
    do {
      if ((((*ppuVar2)[bVar3] & 8) == 0) && (bVar3 != 0x5f)) break;
      iVar7 = iVar7 + 1;
      bVar3 = zSignedIdent[iVar7];
    } while (bVar3 != 0);
  }
  bVar1 = false;
  if (((bVar3 != 0) || (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[(byte)*zSignedIdent] & 0x800) != 0))
     || (iVar7 = sqlite3KeywordCode(zSignedIdent,iVar7), iVar7 != 0x1e)) {
    bVar1 = true;
  }
  if (bVar1) {
    z[iVar5] = '\"';
    iVar5 = iVar5 + 1;
  }
  cVar4 = *zSignedIdent;
  iVar8 = 0;
  if (cVar4 != '\0') {
    iVar6 = iVar5;
    do {
      z[iVar6] = cVar4;
      iVar5 = iVar6 + 1;
      if (zSignedIdent[iVar8] == '\"') {
        z[iVar5] = '\"';
        iVar5 = iVar6 + 2;
      }
      iVar8 = iVar8 + 1;
      cVar4 = zSignedIdent[iVar8];
      iVar6 = iVar5;
    } while (cVar4 != '\0');
  }
  if (bVar1) {
    z[iVar5] = '\"';
    iVar5 = iVar5 + 1;
  }
  z[iVar5] = '\0';
  *pIdx = iVar5;
  return;
}



