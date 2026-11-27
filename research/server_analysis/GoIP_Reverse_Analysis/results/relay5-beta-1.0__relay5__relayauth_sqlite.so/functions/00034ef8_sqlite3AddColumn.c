/* FUNCTION sqlite3AddColumn @ 00034ef8 */

void sqlite3AddColumn(Parse *pParse,Token *pName)

{
  Table *pTVar1;
  byte *pbVar2;
  byte *p_00;
  int iVar3;
  Column *pCVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  Column *pCVar8;
  char *z;
  Table *p;
  Parse *pParse_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg2(EDX)] */
  pTVar1 = pParse->pNewTable;
  if ((pTVar1 != (Table *)0x0) && (p_00 = (byte *)sqlite3NameFromToken(pName), p_00 != (byte *)0x0))
  {
    uVar7 = pTVar1->nCol;
    iVar6 = 0;
    if (0 < (int)uVar7) {
      iVar5 = 0;
      do {
        while (pbVar2 = *(byte **)((int)&pTVar1->aCol->zName + iVar5), ""[*p_00] != ""[*pbVar2]) {
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x14;
          if ((int)uVar7 <= iVar6) goto LAB_00034f98;
        }
        iVar3 = sqlite3StrICmp((char *)(p_00 + 1),(char *)(pbVar2 + 1));
        if (iVar3 == 0) {
          sqlite3ErrorMsg(pParse,"duplicate column name: %s",p_00,0);
          goto LAB_00035014;
        }
        uVar7 = pTVar1->nCol;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x14;
      } while (iVar6 < (int)uVar7);
    }
LAB_00034f98:
    if ((uVar7 & 7) == 0) {
                    /* Unresolved local var: Column * aNew@[DW_OP_reg0(EAX)] */
      pCVar4 = sqlite3Realloc(pTVar1->aCol,uVar7 * 0x14 + 0xa0);
      if (pCVar4 == (Column *)0x0) {
LAB_00035014:
        sqlite3FreeX(p_00);
        return;
      }
      pTVar1->aCol = pCVar4;
      uVar7 = pTVar1->nCol;
    }
    pCVar4 = pTVar1->aCol + uVar7;
    pCVar8 = pCVar4;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      pCVar8->zName = (char *)0x0;
      pCVar8 = (Column *)&pCVar8->pDflt;
    }
    pCVar4->affinity = 'b';
    pCVar4->zName = (char *)p_00;
    pTVar1->nCol = pTVar1->nCol + 1;
  }
  return;
}



