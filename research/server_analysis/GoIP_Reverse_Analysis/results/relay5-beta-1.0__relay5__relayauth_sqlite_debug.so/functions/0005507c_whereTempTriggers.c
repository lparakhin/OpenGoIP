/* FUNCTION whereTempTriggers @ 0005507c */

char * __regparm3 whereTempTriggers(Parse *pParse,Table *pTab)

{
  Schema *pSVar1;
  Trigger *pTVar2;
  char *p;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *zWhere;
  
                    /* Unresolved local var: Trigger * pTrig@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * tmp@[DW_OP_reg3(EBX)]
                       Unresolved local var: Schema * pTempSchema@[DW_OP_reg7(EDI)] */
  pSVar1 = pParse->db->aDb[1].pSchema;
  zWhere = (char *)0x0;
  if (pTab->pSchema != pSVar1) {
    pTVar2 = pTab->pTrigger;
    p = zWhere;
    while (zWhere = p, pTVar2 != (Trigger *)0x0) {
      if (pTVar2->pSchema == pSVar1) {
        if (p == (char *)0x0) {
          zWhere = sqlite3MPrintf("name=%Q",pTVar2->name);
          in_ECX = extraout_ECX_00;
        }
        else {
          zWhere = sqlite3MPrintf("%s OR name=%Q",p,pTVar2->name,in_ECX);
          sqlite3FreeX(p);
          in_ECX = extraout_ECX;
        }
        pTVar2 = pTVar2->pNext;
        p = zWhere;
      }
      else {
        pTVar2 = pTVar2->pNext;
      }
    }
  }
  return zWhere;
}



