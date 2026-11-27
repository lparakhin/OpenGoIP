/* FUNCTION sqlite3VdbeMakeLabel @ 0805930c */

int32_t sqlite3VdbeMakeLabel(Vdbe *p)

{
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  uVar2 = p->nLabel;
  p->nLabel = uVar2 + 1;
  if (p->nLabelAlloc <= (int)uVar2) {
    iVar1 = p->nLabelAlloc * 2 + 10;
    p->nLabelAlloc = iVar1;
    sqlite3ReallocOrFree(&p->aLabel,iVar1 * 4);
  }
  if (p->aLabel != (int32_t *)0x0) {
    p->aLabel[uVar2] = -1;
  }
  return ~uVar2;
}



