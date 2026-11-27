/* FUNCTION sqlite3UnlinkAndDeleteIndex @ 08063240 */

void sqlite3UnlinkAndDeleteIndex(sqlite3 *db,int32_t iDb,char *zIdxName)

{
  char cVar1;
  Index *pIVar2;
  Index *pIVar3;
  Index *p;
  uint uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t len@[???] */
  uVar4 = 0xffffffff;
  pcVar5 = zIdxName;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  p = sqlite3HashInsert(&db->aDb[iDb].idxHash,zIdxName,~uVar4,(void *)0x0);
  if (p != (Index *)0x0) {
    pIVar2 = p->pTable->pIndex;
    if (pIVar2 == p) {
      p->pTable->pIndex = p->pNext;
    }
    else {
                    /* Unresolved local var: Index * p@[DW_OP_reg2(EDX)] */
      if (pIVar2 != (Index *)0x0) {
        for (pIVar3 = pIVar2->pNext; pIVar3 != p; pIVar3 = pIVar3->pNext) {
          if (pIVar3 == (Index *)0x0) goto LAB_080632b2;
          pIVar2 = pIVar3;
        }
        if ((pIVar2 != (Index *)0x0) && (pIVar2->pNext == p)) {
          pIVar2->pNext = p->pNext;
        }
      }
    }
LAB_080632b2:
    freeIndex(p);
  }
  db->flags = db->flags | 0x10;
  return;
}



