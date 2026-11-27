/* FUNCTION sqlite3VtabArgExtend @ 0002d1a8 */

void sqlite3VtabArgExtend(Parse *pParse,Token *p)

{
  uchar *puVar1;
  
                    /* Unresolved local var: Token * pArg@[DW_OP_reg3(EBX)] */
  puVar1 = (pParse->sArg).z;
  if (puVar1 == (uchar *)0x0) {
    (pParse->sArg).z = p->z;
    (pParse->sArg).n = p->n;
    return;
  }
  (pParse->sArg).n = p->z + (p->n - (int)puVar1);
  return;
}



