/* FUNCTION sqlite3AddColumn @ 08063ce0 */

void sqlite3AddColumn(Parse *pParse,Token *pName)

{
  Table *pTVar1;
  byte *pbVar2;
  byte *p;
  Column *pCVar3;
  int32_t iVar4;
  int iVar5;
  uint uVar6;
  Column *pCVar7;
  char *z;
  int32_t i;
  Parse *pParse_local;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg6(ESI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
  pTVar1 = pParse->pNewTable;
  if ((pTVar1 != (Table *)0x0) && (p = (byte *)sqlite3NameFromToken(pName), p != (byte *)0x0)) {
    i = 0;
    uVar6 = pTVar1->nCol;
    if (0 < (int)uVar6) {
      iVar5 = 0;
      do {
        pbVar2 = *(byte **)((int)&pTVar1->aCol->zName + iVar5);
        if (""[*p] == ""[*pbVar2]) {
          iVar4 = sqlite3StrICmp((char *)(p + 1),(char *)(pbVar2 + 1));
          if (iVar4 == 0) {
            sqlite3ErrorMsg(pParse,"duplicate column name: %s",p,0);
            goto LAB_08063db7;
          }
          uVar6 = pTVar1->nCol;
        }
        i = i + 1;
        iVar5 = iVar5 + 0x14;
      } while (i < (int)uVar6);
    }
    if ((uVar6 & 7) == 0) {
                    /* Unresolved local var: Column * aNew@[DW_OP_reg0(EAX)] */
      pCVar3 = sqlite3Realloc(pTVar1->aCol,uVar6 * 0x14 + 0xa0);
      if (pCVar3 == (Column *)0x0) {
LAB_08063db7:
        sqlite3FreeX(p);
        return;
      }
      pTVar1->aCol = pCVar3;
      uVar6 = pTVar1->nCol;
    }
    pCVar3 = pTVar1->aCol + uVar6;
    pCVar7 = pCVar3;
                    /* Unresolved local var: void * __s@[???] */
    for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
      pCVar7->zName = (char *)0x0;
      pCVar7 = (Column *)&pCVar7->pDflt;
    }
    pCVar3->affinity = 'o';
    pCVar3->zName = (char *)p;
    pCVar3->pColl = pParse->db->pDfltColl;
    pTVar1->nCol = pTVar1->nCol + 1;
  }
  return;
}



