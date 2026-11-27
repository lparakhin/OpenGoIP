/* FUNCTION sqlite3CreateView @ 080648cc */

void sqlite3CreateView(Parse *pParse,Token *pBegin,Token *pName1,Token *pName2,Select *pSelect,
                      int32_t isTemp)

{
  undefined1 *puVar1;
  byte bVar2;
  Table *pTable;
  uchar *puVar3;
  int32_t iVar4;
  Select *pSVar5;
  ushort **ppuVar6;
  int iVar7;
  Table *p;
  Token sEnd;
  Token *pName;
  DbFixer sFix;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * z@[???] */
  if (pParse->nVar < 1) {
    sqlite3StartTable(pParse,pBegin,pName1,pName2,isTemp,1);
    pTable = pParse->pNewTable;
    if ((pTable != (Table *)0x0) && (pParse->nErr == 0)) {
      sqlite3TwoPartName(pParse,pName1,pName2,&pName);
      iVar4 = sqlite3FixInit(&sFix,pParse,(uint)pTable->iDb,"view",pName);
      if ((iVar4 == 0) || (iVar4 = sqlite3FixSelect(&sFix,pSelect), iVar4 == 0)) {
        pSVar5 = sqlite3SelectDup(pSelect);
        pTable->pSelect = pSVar5;
        sqlite3SelectDelete(pSelect);
        if ((pParse->db->init).busy == '\0') {
          sqlite3ViewGetColumnNames(pParse,pTable);
        }
        sEnd.z = (pParse->sLastToken).z;
        if ((*sEnd.z != '\0') && (*sEnd.z != ';')) {
          sEnd.z = sEnd.z + (pParse->sLastToken).n;
        }
        sEnd = (pParse->sLastToken).dyn;
        puVar3 = pBegin->z;
        iVar7 = (int)sEnd.z - (int)puVar3;
        while ((0 < iVar7 &&
               ((bVar2 = puVar3[iVar7 + -1], bVar2 == 0x3b ||
                (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar2] & 0x2000) != 0))))) {
          iVar7 = iVar7 + -1;
        }
        sEnd.z = puVar3 + iVar7 + -1;
        sEnd.n = 1;
        sqlite3EndTable(pParse,(Token *)0x0,&sEnd,(Select *)0x0);
        return;
      }
    }
  }
  else {
    sqlite3ErrorMsg(pParse,"parameters are not allowed in views");
  }
  sqlite3SelectDelete(pSelect);
  return;
}



