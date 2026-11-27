/* FUNCTION targetSrcList @ 08077f44 */

SrcList * targetSrcList(Parse *pParse,TriggerStep *pStep)

{
  uchar uVar1;
  Token *pTable;
  SrcList *pSVar2;
  uint uVar3;
  uchar *puVar4;
  Token *pDatabase;
  Token sDb;
  
                    /* Unresolved local var: int32_t iDb@[DW_OP_reg1(ECX)]
                       Unresolved local var: SrcList * pSrc@[DW_OP_reg0(EAX)] */
  uVar3 = (uint)pStep->pTrig->iDb;
  if ((uVar3 == 0) || (1 < uVar3)) {
    sDb.z = (uchar *)pParse->db->aDb[uVar3].zName;
    uVar3 = 0xffffffff;
    puVar4 = sDb.z;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != '\0');
    sDb._4_4_ = sDb.dyn | ~uVar3 * 2 - 2;
    pDatabase = &pStep->target;
    pTable = &sDb;
  }
  else {
    pDatabase = (Token *)0x0;
    pTable = &pStep->target;
  }
  pSVar2 = sqlite3SrcListAppend((SrcList *)0x0,pTable,pDatabase);
  return pSVar2;
}



