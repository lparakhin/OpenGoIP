/* FUNCTION sqlite3pager_pagenumber @ 0806eb54 */

/* WARNING: Unknown calling convention */

Pgno sqlite3pager_pagenumber(void *pData)

{
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
  return *(Pgno *)((int)pData + -0x2c);
}



