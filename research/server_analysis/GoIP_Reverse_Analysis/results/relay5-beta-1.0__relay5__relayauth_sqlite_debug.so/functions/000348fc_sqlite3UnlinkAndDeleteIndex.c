/* FUNCTION sqlite3UnlinkAndDeleteIndex @ 000348fc */

void sqlite3UnlinkAndDeleteIndex(sqlite3 *db,int iDb,char *zIdxName)

{
  char cVar1;
  Index *pIVar2;
  Index *p;
  Index *pIVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg1(ECX)]
                       Unresolved local var: int len@[???]
                       Unresolved local var: Hash * pHash@[DW_OP_reg2(EDX)] */
  uVar4 = 0xffffffff;
  pcVar5 = zIdxName;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  p = sqlite3HashInsert(&(db->aDb[iDb].pSchema)->idxHash,zIdxName,~uVar4,(void *)0x0);
  if (p != (Index *)0x0) {
    pIVar2 = p->pTable->pIndex;
    if (pIVar2 == p) {
      p->pTable->pIndex = p->pNext;
    }
    else {
      do {
        pIVar3 = pIVar2;
                    /* Unresolved local var: Index * p@[DW_OP_reg2(EDX)] */
        if (pIVar3 == (Index *)0x0) goto LAB_00034960;
        pIVar2 = pIVar3->pNext;
      } while (pIVar3->pNext != p);
      if ((pIVar3 != (Index *)0x0) && (pIVar3->pNext == p)) {
        pIVar3->pNext = p->pNext;
      }
    }
LAB_00034960:
    freeIndex(p);
  }
  db->flags = db->flags | 0x10;
  return;
}



