/* FUNCTION retrieve32bits @ 0806cecc */

/* WARNING: Unknown calling convention */

u32 retrieve32bits(PgHdr *p,int32_t offset)

{
                    /* Unresolved local var: uchar * ac@[DW_OP_reg1(ECX)] */
  return (uint)*(byte *)((int)&p[1].pPager + offset) << 0x18 |
         (uint)*(byte *)((int)&p[1].pPager + offset + 1) << 0x10 |
         (uint)*(byte *)((int)&p[1].pPager + offset + 2) << 8 |
         (uint)*(byte *)((int)&p[1].pPager + offset + 3);
}



