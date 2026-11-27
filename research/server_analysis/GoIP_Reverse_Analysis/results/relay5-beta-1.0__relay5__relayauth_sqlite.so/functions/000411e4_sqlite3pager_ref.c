/* FUNCTION sqlite3pager_ref @ 000411e4 */

/* WARNING: Unknown calling convention */

int sqlite3pager_ref(void *pData)

{
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)] */
  if (*(short *)((int)pData + -0xe) == 0) {
    _page_ref((PgHdr *)((int)pData + -0x38));
    return 0;
  }
  *(short *)((int)pData + -0xe) = *(short *)((int)pData + -0xe) + 1;
  return 0;
}



