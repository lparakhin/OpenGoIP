/* FUNCTION identPut @ 00035428 */

void __regparm2 identPut(char *z,int *pIdx,char *zSignedIdent)

{
  bool bVar1;
  ushort **ppuVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int needQuote;
  int *pIdx_local;
  char *z_local;
  
                    /* Unresolved local var: uchar * zIdent@[???]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)] */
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
  if (((bVar3 != 0) ||
      (ppuVar2 = __ctype_b_loc(),
      (*(byte *)((int)*ppuVar2 + (uint)(byte)*zSignedIdent * 2 + 1) & 8) != 0)) ||
     (iVar7 = sqlite3KeywordCode((uchar *)zSignedIdent,iVar7), iVar7 != 0x17)) {
    bVar1 = true;
    z[iVar5] = '\"';
    iVar5 = iVar5 + 1;
  }
  cVar4 = *zSignedIdent;
  iVar7 = 0;
  if (cVar4 != '\0') {
    iVar6 = iVar5;
    do {
      while( true ) {
        z[iVar6] = cVar4;
        iVar5 = iVar6 + 1;
        if (zSignedIdent[iVar7] != '\"') break;
        z[iVar5] = '\"';
        iVar7 = iVar7 + 1;
        cVar4 = zSignedIdent[iVar7];
        iVar5 = iVar6 + 2;
        iVar6 = iVar5;
        if (cVar4 == '\0') goto LAB_000354bc;
      }
      iVar7 = iVar7 + 1;
      cVar4 = zSignedIdent[iVar7];
      iVar6 = iVar5;
    } while (cVar4 != '\0');
  }
LAB_000354bc:
  if (bVar1) {
    z[iVar5] = '\"';
    iVar5 = iVar5 + 1;
  }
  z[iVar5] = '\0';
  *pIdx = iVar5;
  return;
}



