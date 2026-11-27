/* FUNCTION sqlite3DropTrigger @ 08077678 */

void sqlite3DropTrigger(Parse *pParse,SrcList *pName)

{
  char cVar1;
  sqlite3 *psVar2;
  char *zRight;
  char *pKey;
  int32_t iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int32_t nName;
  char *zName;
  char *zDb;
  Trigger *pTrigger;
  SrcList *pName_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)] */
  pTrigger = (Trigger *)0x0;
  psVar2 = pParse->db;
  if ((sqlite3_malloc_failed == 0) && (iVar3 = sqlite3ReadSchema(pParse), iVar3 == 0)) {
    zRight = pName->a[0].zDatabase;
    pKey = pName->a[0].zName;
    uVar4 = 0xffffffff;
    pcVar6 = pKey;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar7 = 0;
    if (0 < psVar2->nDb) {
      do {
                    /* Unresolved local var: int32_t j@[DW_OP_reg3(EBX)] */
        uVar5 = uVar7;
        if ((int)uVar7 < 2) {
          uVar5 = uVar7 ^ 1;
        }
        if (((zRight == (char *)0x0) ||
            (iVar3 = sqlite3StrICmp(psVar2->aDb[uVar5].zName,zRight), iVar3 == 0)) &&
           (pTrigger = sqlite3HashFind(&psVar2->aDb[uVar5].trigHash,pKey,~uVar4),
           pTrigger != (Trigger *)0x0)) goto LAB_08077765;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < psVar2->nDb);
    }
    if (pTrigger == (Trigger *)0x0) {
      sqlite3ErrorMsg(pParse,"no such trigger: %S",pName,0);
    }
    else {
LAB_08077765:
      sqlite3DropTriggerPtr(pParse,pTrigger,0);
    }
  }
  sqlite3SrcListDelete(pName);
  return;
}



