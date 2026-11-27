/* FUNCTION sqlite3VdbeMemCopy @ 0805b6d0 */

int32_t sqlite3VdbeMemCopy(Mem *pTo,Mem *pFrom)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if ((pTo->flags & 0x40) != 0) {
    sqlite3VdbeMemRelease(pTo);
  }
  sqlite3VdbeMemShallowCopy(pTo,pFrom,0x100);
  if ((pTo->flags & 0x100) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sqlite3VdbeMemMakeWriteable(pTo);
  }
  return iVar1;
}



