/* FUNCTION changeTempStorage @ 08084a24 */

int32_t changeTempStorage(Parse *pParse,char *zStorageType)

{
  sqlite3 *psVar1;
  uint uVar2;
  int32_t iVar3;
  int32_t iVar4;
  
                    /* Unresolved local var: int32_t ts@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  uVar2 = getTempStore(zStorageType);
  psVar1 = pParse->db;
  iVar4 = 0;
  if (psVar1->temp_store != uVar2) {
    iVar3 = invalidateTempStorage(pParse);
    iVar4 = 1;
    if (iVar3 == 0) {
      psVar1->temp_store = (u8)uVar2;
      iVar4 = 0;
    }
  }
  return iVar4;
}



