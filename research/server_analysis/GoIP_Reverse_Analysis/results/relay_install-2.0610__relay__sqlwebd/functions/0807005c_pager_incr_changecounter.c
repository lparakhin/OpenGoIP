/* FUNCTION pager_incr_changecounter @ 0807005c */

/* WARNING: Unknown calling convention */

int32_t pager_incr_changecounter(Pager *pPager)

{
  int32_t iVar1;
  u32 uVar2;
  PgHdr *p;
  void *pPage;
  
                    /* Unresolved local var: PgHdr * pPgHdr@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 change_counter@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3pager_get(pPager,1,&pPage);
  if (iVar1 == 0) {
    iVar1 = sqlite3pager_write(pPage);
    if (iVar1 == 0) {
      p = (PgHdr *)((int)pPage + -0x30);
      uVar2 = retrieve32bits(p,0x18);
      store32bits(uVar2 + 1,p,0x18);
      sqlite3pager_unref(pPage);
      iVar1 = 0;
    }
  }
  return iVar1;
}



