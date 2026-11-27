/* FUNCTION sqlite3VdbeSerialType @ 0805a810 */

u32 sqlite3VdbeSerialType(Mem *pMem)

{
  ushort uVar1;
  u32 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
                    /* Unresolved local var: int32_t flags@[DW_OP_reg2(EDX)] */
  uVar1 = pMem->flags;
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 4) == 0) {
      uVar2 = 7;
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 0x10) == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = pMem->n * 2 + 0xc;
          }
        }
        else {
                    /* Unresolved local var: int32_t n@[DW_OP_reg0(EAX)] */
          uVar2 = pMem->n * 2 + 0xd;
        }
      }
    }
    else {
                    /* Unresolved local var: i64 i@[???]
                       Unresolved local var: u64 u@[DW_OP_reg2(EDX)] */
      uVar4 = (uint)pMem->i;
      uVar3 = *(uint *)((int)&pMem->i + 4);
      if ((int)uVar3 < 0) {
        bVar5 = uVar4 != 0;
        uVar4 = -uVar4;
        uVar3 = -(uVar3 + bVar5);
      }
      if ((uVar3 != 0) ||
         ((((uVar2 = 1, 0x7f < uVar4 && (uVar2 = 2, 0x7fff < uVar4)) &&
           (uVar2 = 3, 0x7fffff < uVar4)) && (uVar2 = 4, 0x7fffffff < uVar4)))) {
        uVar2 = 6 - (uVar3 < 0x1000);
      }
    }
  }
  return uVar2;
}



