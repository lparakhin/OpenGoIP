/* FUNCTION vtabCallConstructor @ 0002d27c */

int __regparm2
vtabCallConstructor(sqlite3 *db,Table *pTab,Module *pMod,
                   _func_int_sqlite3_ptr_void_ptr_int_char_ptr_ptr_sqlite3_vtab_ptr_ptr_char_ptr_ptr
                   *xConstruct,char **pzErr)

{
  char **ppcVar1;
  sqlite3_vtab *psVar2;
  char *p;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *zModuleName;
  sqlite3 *db_local;
  char *zErr;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc2@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3_vtab * pVtab@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * * azArg@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nArg@[DW_OP_reg6(ESI)] */
  ppcVar1 = pTab->azModuleArg;
  iVar3 = pTab->nModuleArg;
  zErr = (char *)0x0;
  p = sqlite3MPrintf("%s",pTab->zName);
  db->pVTab = pTab;
  sqlite3SafetyOff(db);
  iVar3 = (*xConstruct)(db,pMod->pAux,iVar3,ppcVar1,&pTab->pVtab,&zErr);
  iVar4 = sqlite3SafetyOn(db);
  psVar2 = pTab->pVtab;
  if (iVar3 == 0) {
    if (psVar2 != (sqlite3_vtab *)0x0) {
      psVar2->pModule = pMod->pModule;
      psVar2->nRef = 1;
    }
    if (db->pVTab != (Table *)0x0) {
                    /* Unresolved local var: char * zFormat@[???] */
      pcVar5 = sqlite3MPrintf("vtable constructor did not declare schema: %s",pTab->zName);
      *pzErr = pcVar5;
      db->pVTab = (Table *)0x0;
      sqlite3FreeX(p);
      return 1;
    }
  }
  else {
    if (zErr == (char *)0x0) {
      pcVar5 = sqlite3MPrintf("vtable constructor failed: %s",p);
      *pzErr = pcVar5;
    }
    else {
      pcVar5 = sqlite3MPrintf("%s",zErr);
      *pzErr = pcVar5;
      sqlite3_free(zErr);
    }
    if (iVar3 != 0) {
      db->pVTab = (Table *)0x0;
      sqlite3FreeX(p);
      return iVar3;
    }
  }
  db->pVTab = (Table *)0x0;
  sqlite3FreeX(p);
  return iVar4;
}



