/* FUNCTION tableOfTrigger @ 0004ab98 */

Table * __regparm3 tableOfTrigger(Trigger *pTrigger)

{
  char cVar1;
  Table *pTVar2;
  uint uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int n@[???] */
  uVar3 = 0xffffffff;
  pcVar4 = pTrigger->table;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pTVar2 = sqlite3HashFind(&pTrigger->pTabSchema->tblHash,pTrigger->table,~uVar3);
  return pTVar2;
}



