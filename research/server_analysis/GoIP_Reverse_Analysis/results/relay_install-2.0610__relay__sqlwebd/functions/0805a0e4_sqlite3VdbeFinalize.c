/* FUNCTION sqlite3VdbeFinalize @ 0805a0e4 */

int32_t __regparm1 sqlite3VdbeFinalize(Vdbe *p)

{
  int iVar1;
  int32_t iVar2;
  Vdbe *in_stack_00000004;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar1 = in_stack_00000004->magic;
  iVar2 = 0;
  if ((iVar1 == -0x420df25d) || (iVar1 == 0x519c2973)) {
    iVar2 = sqlite3VdbeReset(p);
  }
  else if (iVar1 != 0x26bceaa5) {
    return 0x15;
  }
  sqlite3VdbeDelete(in_stack_00000004);
  return iVar2;
}



