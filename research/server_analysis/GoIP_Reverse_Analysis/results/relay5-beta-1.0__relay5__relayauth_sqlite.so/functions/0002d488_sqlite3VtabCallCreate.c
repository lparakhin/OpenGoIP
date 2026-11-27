/* FUNCTION sqlite3VtabCallCreate @ 0002d488 */

int sqlite3VtabCallCreate(sqlite3 *db,int iDb,char *zTab,char **pzErr)

{
  Module *pMod;
  Table *pTab;
  int iVar1;
  char *pcVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: Module * pMod@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zModule@[DW_OP_reg0(EAX)] */
  pTab = sqlite3FindTable(db,zTab,db->aDb[iDb].zName);
  pMod = pTab->pMod;
  if (pMod == (Module *)0x0) {
    pcVar2 = sqlite3MPrintf("no such module: %s",*pTab->azModuleArg);
    *pzErr = pcVar2;
    return 1;
  }
  iVar1 = vtabCallConstructor(db,pTab,pMod,pMod->pModule->xCreate,pzErr);
  if ((iVar1 == 0) && (pTab->pVtab != (sqlite3_vtab *)0x0)) {
    iVar1 = addToVTrans(db,pTab->pVtab);
    return iVar1;
  }
  return iVar1;
}



