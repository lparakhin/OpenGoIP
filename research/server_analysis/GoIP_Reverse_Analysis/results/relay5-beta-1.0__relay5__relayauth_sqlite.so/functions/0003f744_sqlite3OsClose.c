/* FUNCTION sqlite3OsClose @ 0003f744 */

int sqlite3OsClose(OsFile **pId)

{
  int iVar1;
  
                    /* Unresolved local var: OsFile * id@[DW_OP_reg0(EAX)] */
  if ((pId == (OsFile **)0x0) || (*pId == (OsFile *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0003f759. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(*pId)->pMethod->xClose)(pId);
  return iVar1;
}



