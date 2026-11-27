/* FUNCTION sqlite3VdbeSerialType @ 0002a7a8 */

u32 sqlite3VdbeSerialType(Mem *pMem,int file_format)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  u32 uVar4;
  bool bVar5;
  
                    /* Unresolved local var: int flags@[DW_OP_reg1(ECX)] */
  uVar1 = pMem->flags;
  uVar4 = 0;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 4) == 0) {
      uVar4 = 7;
      if ((uVar1 & 8) == 0) {
        if ((uVar1 & 2) != 0) {
                    /* Unresolved local var: int n@[DW_OP_reg0(EAX)] */
          return pMem->n * 2 + 0xd;
        }
        uVar4 = 0;
        if ((uVar1 & 0x10) != 0) {
          uVar4 = pMem->n * 2 + 0xc;
        }
      }
    }
    else {
                    /* Unresolved local var: i64 i@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4]
                       Unresolved local var: u64 u@[DW_OP_reg0(EAX); DW_OP_piece: 4;
                       DW_OP_reg1(ECX); DW_OP_piece: 4] */
      uVar2 = (uint)pMem->i;
      uVar3 = *(uint *)((int)&pMem->i + 4);
      if ((file_format < 4) || (uVar3 != 0 || (uVar2 & 1) != uVar2)) {
        if ((int)uVar3 < 0) {
          bVar5 = uVar2 != 0;
          uVar2 = -uVar2;
          uVar3 = -(uVar3 + bVar5);
        }
        if ((uVar3 != 0) ||
           ((((uVar4 = 1, 0x7f < uVar2 && (uVar4 = 2, 0x7fff < uVar2)) &&
             (uVar4 = 3, 0x7fffff < uVar2)) && (uVar4 = 4, 0x7fffffff < uVar2)))) {
          return 6 - (uVar3 < 0x1000);
        }
      }
      else {
        uVar4 = uVar2 + 8;
      }
    }
  }
  return uVar4;
}



