/* FUNCTION sqlite3VtabClear @ 0002cd88 */

void sqlite3VtabClear(Table *p)

{
  char **ppcVar1;
  int iVar2;
  
                    /* Unresolved local var: sqlite3_vtab * pVtab@[DW_OP_reg0(EAX)] */
  if (p->pVtab != (sqlite3_vtab *)0x0) {
    sqlite3VtabUnlock(p->pVtab);
    p->pVtab = (sqlite3_vtab *)0x0;
  }
  ppcVar1 = p->azModuleArg;
  if (ppcVar1 == (char **)0x0) {
    return;
  }
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  if (p->nModuleArg < 1) {
    sqlite3FreeX(ppcVar1);
    return;
  }
  while( true ) {
    ppcVar1 = ppcVar1 + iVar2;
    iVar2 = iVar2 + 1;
    sqlite3FreeX(*ppcVar1);
    if (p->nModuleArg <= iVar2) break;
    ppcVar1 = p->azModuleArg;
  }
  sqlite3FreeX(p->azModuleArg);
  return;
}



