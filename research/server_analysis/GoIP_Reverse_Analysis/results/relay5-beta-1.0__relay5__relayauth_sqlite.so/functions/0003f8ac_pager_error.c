/* FUNCTION pager_error @ 0003f8ac */

int __regparm3 pager_error(Pager *pPager,int rc)

{
  uint uVar1;
  
                    /* Unresolved local var: int rc2@[DW_OP_reg1(ECX)] */
  uVar1 = rc & 0xff;
  if ((((uVar1 == 0xd) || (uVar1 == 10)) || (uVar1 == 0xb)) || (uVar1 == 0xf)) {
    pPager->errCode = rc;
    return rc;
  }
  return rc;
}



