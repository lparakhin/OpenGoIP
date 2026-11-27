/* FUNCTION sqlite3VdbeResolveLabel @ 00028e8c */

void sqlite3VdbeResolveLabel(Vdbe *p,int x)

{
                    /* Unresolved local var: int j@[DW_OP_reg2(EDX)] */
  if (p->aLabel != (int *)0x0) {
    p->aLabel[~x] = p->nOp;
  }
  return;
}



