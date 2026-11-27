/* FUNCTION sqlite3DropTrigger @ 0004ad68 */

void sqlite3DropTrigger(Parse *pParse,SrcList *pName,int noErr)

{
  char cVar1;
  sqlite3 *psVar2;
  char *zRight;
  char *pKey;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int nName;
  char *zName;
  char *zDb;
  Trigger *pTrigger;
  int noErr_local;
  SrcList *pName_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)] */
  pTrigger = (Trigger *)0x0;
  psVar2 = pParse->db;
  iVar3 = sqlite3MallocFailed();
  if ((iVar3 == 0) && (iVar3 = sqlite3ReadSchema(pParse), iVar3 == 0)) {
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
    uVar5 = 0;
    if (0 < psVar2->nDb) {
      do {
        while( true ) {
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)] */
          uVar7 = uVar5;
          if ((int)uVar5 < 2) {
            uVar7 = uVar5 ^ 1;
          }
          if ((zRight != (char *)0x0) &&
             (iVar3 = sqlite3StrICmp(psVar2->aDb[uVar7].zName,zRight), iVar3 != 0)) break;
          pTrigger = sqlite3HashFind(&(psVar2->aDb[uVar7].pSchema)->trigHash,pKey,~uVar4 - 1);
          if (pTrigger != (Trigger *)0x0) goto LAB_0004ae42;
          uVar5 = uVar5 + 1;
          if (psVar2->nDb <= (int)uVar5) goto LAB_0004ae3b;
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < psVar2->nDb);
LAB_0004ae3b:
      if (pTrigger != (Trigger *)0x0) {
LAB_0004ae42:
        sqlite3DropTriggerPtr(pParse,pTrigger);
        goto LAB_0004ae54;
      }
    }
    if (noErr == 0) {
      sqlite3ErrorMsg(pParse,"no such trigger: %S",pName,0);
    }
  }
LAB_0004ae54:
  sqlite3SrcListDelete(pName);
  return;
}



