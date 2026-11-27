/* FUNCTION schemaIsValid @ 08070958 */

/* WARNING: Unknown calling convention */

int32_t schemaIsValid(sqlite3 *db)

{
  Btree *pBt;
  int32_t iVar1;
  int iVar2;
  int iVar3;
  int32_t allOk;
  int32_t cookie;
  BtCursor *curTemp;
  
                    /* Unresolved local var: int32_t iDb@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar3 = 0;
  allOk = 1;
  if (0 < db->nDb) {
    iVar2 = 0;
    do {
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
      pBt = *(Btree **)((int)&db->aDb->pBt + iVar2);
      if (pBt != (Btree *)0x0) {
        iVar1 = sqlite3BtreeCursor(pBt,1,0,(_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr
                                            *)0x0,(void *)0x0,&curTemp);
        if (iVar1 == 0) {
          iVar1 = sqlite3BtreeGetMeta(pBt,1,(u32 *)&cookie);
          if (iVar1 == 0) {
            allOk = allOk & (cookie != *(int *)((int)&db->aDb->schema_cookie + iVar2)) - 1;
          }
          sqlite3BtreeCloseCursor(curTemp);
        }
      }
      iVar2 = iVar2 + 0x70;
      iVar3 = iVar3 + 1;
    } while ((allOk != 0) && (iVar3 < db->nDb));
  }
  return allOk;
}



