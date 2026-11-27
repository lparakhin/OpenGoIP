/* FUNCTION sqlite3VdbeMemCopy @ 0002b7a0 */

int sqlite3VdbeMemCopy(Mem *pTo,Mem *pFrom)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if ((pTo->flags & 0x40) != 0) {
    sqlite3VdbeMemRelease(pTo);
  }
  sqlite3VdbeMemShallowCopy(pTo,pFrom,0x100);
  if ((pTo->flags & 0x100) == 0) {
    return 0;
  }
  iVar1 = sqlite3VdbeMemMakeWriteable(pTo);
  return iVar1;
}



