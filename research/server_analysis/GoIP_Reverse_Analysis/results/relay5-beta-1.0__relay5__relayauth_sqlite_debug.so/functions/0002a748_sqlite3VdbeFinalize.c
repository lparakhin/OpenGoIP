/* FUNCTION sqlite3VdbeFinalize @ 0002a748 */

int sqlite3VdbeFinalize(Vdbe *p)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar1 = p->magic;
  iVar2 = 0;
  if ((iVar1 == -0x420df25d) || (iVar1 == 0x519c2973)) {
    iVar2 = sqlite3VdbeReset(p);
  }
  else if (iVar1 != 0x26bceaa5) {
    return 0x15;
  }
  sqlite3VdbeDelete(p);
  return iVar2;
}



