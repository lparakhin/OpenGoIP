/* FUNCTION addAggInfoColumn @ 08069880 */

/* WARNING: Unknown calling convention */

int32_t addAggInfoColumn(AggInfo *pInfo)

{
  uint uVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
  uVar1 = sqlite3ArrayAllocate(&pInfo->aCol,0x14,3);
  return 0xffffffffU - ((int)~uVar1 >> 0x1f) | uVar1;
}



