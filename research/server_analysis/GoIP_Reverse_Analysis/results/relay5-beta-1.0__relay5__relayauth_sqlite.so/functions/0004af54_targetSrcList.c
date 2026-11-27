/* FUNCTION targetSrcList @ 0004af54 */

SrcList * __regparm3 targetSrcList(Parse *pParse,TriggerStep *pStep)

{
  uchar uVar1;
  int iVar2;
  SrcList *pSVar3;
  uint uVar4;
  uchar *puVar5;
  Token sDb;
  
                    /* Unresolved local var: int iDb@[DW_OP_reg1(ECX)]
                       Unresolved local var: SrcList * pSrc@[DW_OP_reg0(EAX)] */
  iVar2 = sqlite3SchemaToIndex(pParse->db,pStep->pTrig->pSchema);
  if ((iVar2 != 0) && (iVar2 < 2)) {
    pSVar3 = sqlite3SrcListAppend((SrcList *)0x0,&pStep->target,(Token *)0x0);
    return pSVar3;
  }
  sDb.z = (uchar *)pParse->db->aDb[iVar2].zName;
  uVar4 = 0xffffffff;
  puVar5 = sDb.z;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar1 != '\0');
  sDb.n = ~uVar4 * 2 - 2 >> 1;
  pSVar3 = sqlite3SrcListAppend((SrcList *)0x0,&sDb,&pStep->target);
  return pSVar3;
}



