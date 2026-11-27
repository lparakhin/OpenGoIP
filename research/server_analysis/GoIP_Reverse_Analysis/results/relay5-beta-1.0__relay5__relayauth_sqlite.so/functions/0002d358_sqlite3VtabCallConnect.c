/* FUNCTION sqlite3VtabCallConnect @ 0002d358 */

int sqlite3VtabCallConnect(Parse *pParse,Table *pTab)

{
  Module *pMod;
  int iVar1;
  undefined4 extraout_ECX;
  char *zErr;
  
                    /* Unresolved local var: Module * pMod@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zModule@[???]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  if (((pTab == (Table *)0x0) || (pTab->isVirtual == '\0')) || (pTab->pVtab != (sqlite3_vtab *)0x0))
  {
    return 0;
  }
  pMod = pTab->pMod;
  if (pMod == (Module *)0x0) {
                    /* Unresolved local var: char * zModule@[???] */
    iVar1 = 1;
    sqlite3ErrorMsg(pParse,"no such module: %s",*pTab->azModuleArg,pTab);
  }
  else {
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
    zErr = (char *)0x0;
    iVar1 = vtabCallConstructor(pParse->db,pTab,pMod,pMod->pModule->xConnect,&zErr);
    if (iVar1 != 0) {
      sqlite3ErrorMsg(pParse,"%s",zErr,extraout_ECX);
    }
    sqlite3FreeX(zErr);
  }
  return iVar1;
}



