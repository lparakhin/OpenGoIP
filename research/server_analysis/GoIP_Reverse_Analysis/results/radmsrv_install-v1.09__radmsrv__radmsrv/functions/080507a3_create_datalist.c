/* FUNCTION create_datalist @ 080507a3 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

datalist * create_datalist(void)

{
  datalist *pdVar1;
  datalist *pdVar2;
  memblk *memblk;
  
                    /* Unresolved local var: datalist * datalist@[DW_OP_reg2(EDX)] */
  memblk = (memblk *)0x0;
  pdVar1 = memblk_alloc(&memblk,0x18);
  pdVar2 = (datalist *)0x0;
  if (pdVar1 != (datalist *)0x0) {
    pdVar1->memblk = (memblk *)0x0;
    pdVar1->n = 0;
    pdVar1->ref = 0;
    pdVar1->first = (datalist_iterator *)0x0;
    pdVar1->last = (datalist_iterator *)0x0;
    pdVar1->free = (datalist_iterator *)0x0;
    pdVar1->ref = pdVar1->ref + 1;
    pdVar1->memblk = memblk;
    pdVar2 = pdVar1;
  }
  return pdVar2;
}



