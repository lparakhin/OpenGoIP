/* FUNCTION store32bits @ 0806d388 */

void store32bits(u32 val,PgHdr *p,int32_t offset)

{
                    /* Unresolved local var: uchar * ac@[DW_OP_reg1(ECX)] */
  *(char *)((int)&p[1].pPager + offset) = (char)(val >> 0x18);
  *(char *)((int)&p[1].pPager + offset + 1) = (char)(val >> 0x10);
  *(char *)((int)&p[1].pPager + offset + 2) = (char)(val >> 8);
  *(char *)((int)&p[1].pPager + offset + 3) = (char)val;
  return;
}



