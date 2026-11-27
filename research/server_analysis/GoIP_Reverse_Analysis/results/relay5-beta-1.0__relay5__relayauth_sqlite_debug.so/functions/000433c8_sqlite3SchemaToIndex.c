/* FUNCTION sqlite3SchemaToIndex @ 000433c8 */

int sqlite3SchemaToIndex(sqlite3 *db,Schema *pSchema)

{
  int iVar1;
  Schema **ppSVar2;
  
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
  iVar1 = -1000000;
  if (pSchema != (Schema *)0x0) {
    iVar1 = 0;
    if (0 < db->nDb) {
      ppSVar2 = &db->aDb->pSchema;
      do {
        if (*ppSVar2 == pSchema) {
          return iVar1;
        }
        iVar1 = iVar1 + 1;
        ppSVar2 = ppSVar2 + 6;
      } while (iVar1 < db->nDb);
    }
  }
  return iVar1;
}



