/* FUNCTION sqlite3AddColumnType @ 080639b8 */

void sqlite3AddColumnType(Parse *pParse,Token *pType)

{
  Table *pTVar1;
  Column *pCVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
  pTVar1 = pParse->pNewTable;
  if ((pTVar1 != (Table *)0x0) && (iVar5 = pTVar1->nCol + -1, -1 < iVar5)) {
    pCVar2 = pTVar1->aCol;
    sqlite3FreeX(pCVar2[iVar5].zType);
    pcVar4 = sqlite3NameFromToken(pType);
    pCVar2[iVar5].zType = pcVar4;
    cVar3 = sqlite3AffinityType(pType);
    pCVar2[iVar5].affinity = cVar3;
  }
  return;
}



