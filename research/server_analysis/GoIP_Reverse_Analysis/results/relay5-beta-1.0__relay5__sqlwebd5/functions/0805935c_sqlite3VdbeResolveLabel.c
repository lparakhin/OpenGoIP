/* FUNCTION sqlite3VdbeResolveLabel @ 0805935c */

void sqlite3VdbeResolveLabel(Vdbe *p,int32_t x)

{
                    /* Unresolved local var: int32_t j@[DW_OP_reg2(EDX)] */
  if (p->aLabel != (int32_t *)0x0) {
    p->aLabel[~x] = p->nOp;
  }
  return;
}



