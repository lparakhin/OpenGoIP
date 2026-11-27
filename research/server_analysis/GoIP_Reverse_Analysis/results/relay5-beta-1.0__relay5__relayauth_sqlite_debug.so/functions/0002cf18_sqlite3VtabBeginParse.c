/* FUNCTION sqlite3VtabBeginParse @ 0002cf18 */

void sqlite3VtabBeginParse(Parse *pParse,Token *pName1,Token *pName2,Token *pModuleName)

{
  Table *pTable;
  int iVar1;
  char *pcVar2;
  
                    /* Unresolved local var: int iDb@[DW_OP_reg7(EDI)]
                       Unresolved local var: Table * pTable@[DW_OP_reg3(EBX)] */
  sqlite3StartTable(pParse,pName1,pName2,0,0,1,0);
  pTable = pParse->pNewTable;
  if ((pTable != (Table *)0x0) && (pParse->nErr == 0)) {
    iVar1 = sqlite3SchemaToIndex(pParse->db,pTable->pSchema);
    pTable->isVirtual = '\x01';
    pTable->nModuleArg = 0;
    pcVar2 = sqlite3NameFromToken(pModuleName);
    addModuleArgument(pTable,pcVar2);
    pcVar2 = sqlite3StrDup(pParse->db->aDb[iVar1].zName);
    addModuleArgument(pTable,pcVar2);
    pcVar2 = sqlite3StrDup(pTable->zName);
    addModuleArgument(pTable,pcVar2);
    (pParse->sNameToken).n = pModuleName->z + (pModuleName->n - (int)pName1->z);
    if (pTable->azModuleArg != (char **)0x0) {
      sqlite3AuthCheck(pParse,0x1d,pTable->zName,*pTable->azModuleArg,pParse->db->aDb[iVar1].zName);
    }
  }
  return;
}



