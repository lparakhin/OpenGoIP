/* FUNCTION addModuleArgument @ 0002cdf8 */

void __regparm3 addModuleArgument(Table *pTable,char *zArg)

{
  int iVar1;
  char **ppcVar2;
  int j;
  char *zArg_local;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int nBytes@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * * azModuleArg@[DW_OP_reg7(EDI)] */
  iVar1 = pTable->nModuleArg;
  pTable->nModuleArg = iVar1 + 1;
  ppcVar2 = sqlite3Realloc(pTable->azModuleArg,(iVar1 + 1) * 4 + 4);
  if (ppcVar2 != (char **)0x0) {
    ppcVar2[iVar1] = zArg;
    ppcVar2[iVar1 + 1] = (char *)0x0;
    pTable->azModuleArg = ppcVar2;
    return;
  }
  j = 0;
  if (0 < iVar1) {
    do {
      sqlite3FreeX(pTable->azModuleArg[j]);
      j = j + 1;
    } while (j < iVar1);
  }
  sqlite3FreeX(zArg);
  sqlite3FreeX(pTable->azModuleArg);
  pTable->nModuleArg = 0;
  pTable->azModuleArg = (char **)0x0;
  return;
}



