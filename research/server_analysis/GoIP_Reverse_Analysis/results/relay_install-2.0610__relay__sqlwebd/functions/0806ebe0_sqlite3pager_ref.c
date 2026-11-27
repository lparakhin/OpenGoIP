/* FUNCTION sqlite3pager_ref @ 0806ebe0 */

/* WARNING: Unknown calling convention */

int32_t sqlite3pager_ref(void *pData)

{
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)] */
  if (*(short *)((int)pData + -6) == 0) {
    _page_ref((PgHdr *)((int)pData + -0x30));
  }
  else {
    *(short *)((int)pData + -6) = *(short *)((int)pData + -6) + 1;
  }
  return 0;
}



