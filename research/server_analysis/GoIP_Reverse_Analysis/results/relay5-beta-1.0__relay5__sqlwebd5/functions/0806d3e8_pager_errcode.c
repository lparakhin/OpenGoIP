/* FUNCTION pager_errcode @ 0806d3e8 */

int32_t pager_errcode(Pager *pPager)

{
  byte bVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg1(ECX)] */
  bVar1 = pPager->errMask;
  iVar2 = 0;
  if ((bVar1 & 4) != 0) {
    iVar2 = 0xf;
  }
  if ((bVar1 & 0x10) != 0) {
    iVar2 = 10;
  }
  if ((bVar1 & 1) != 0) {
    iVar2 = 0xd;
  }
  if ((bVar1 & 2) != 0) {
    iVar2 = 7;
  }
  if ((bVar1 & 8) != 0) {
    iVar2 = 0xb;
  }
  return iVar2;
}



