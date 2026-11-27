/* FUNCTION addAggInfoFunc @ 080698a8 */

/* WARNING: Unknown calling convention */

int32_t addAggInfoFunc(AggInfo *pInfo)

{
  uint uVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
  uVar1 = sqlite3ArrayAllocate(&pInfo->aFunc,0x10,2);
  return 0xffffffffU - ((int)~uVar1 >> 0x1f) | uVar1;
}



