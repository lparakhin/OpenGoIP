/* FUNCTION sqliteDeleteIndex @ 080631f4 */

void sqliteDeleteIndex(sqlite3 *db,Index *p)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
                    /* Unresolved local var: Index * pOld@[???] */
  uVar2 = 0xffffffff;
  pcVar3 = p->zName;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  sqlite3HashInsert(&db->aDb[p->iDb].idxHash,p->zName,~uVar2,(void *)0x0);
  freeIndex(p);
  return;
}



