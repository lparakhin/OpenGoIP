/* FUNCTION sqlite3VdbeSerialPut @ 0002a91c */

int sqlite3VdbeSerialPut(uchar *buf,Mem *pMem,int file_format)

{
  u32 serial_type;
  size_t __n;
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  
                    /* Unresolved local var: u32 serial_type@[DW_OP_reg2(EDX)]
                       Unresolved local var: int len@[DW_OP_reg7(EDI)] */
  serial_type = sqlite3VdbeSerialType(pMem,file_format);
  if (serial_type - 1 < 7) {
                    /* Unresolved local var: u64 v@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4]
                       Unresolved local var: int i@[DW_OP_reg0(EAX)] */
    if (serial_type == 7) {
      uVar3 = *(uint *)((int)&pMem->r + 4);
      uVar2 = *(uint *)&pMem->r;
    }
    else {
      uVar3 = *(uint *)((int)&pMem->i + 4);
      uVar2 = (uint)pMem->i;
    }
    __n = sqlite3VdbeSerialTypeLen(serial_type);
    sVar1 = __n;
    while (sVar1 = sVar1 - 1, sVar1 != 0xffffffff) {
      buf[sVar1] = (uchar)uVar2;
      uVar2 = uVar2 >> 8 | uVar3 << 0x18;
      uVar3 = uVar3 >> 8;
    }
  }
  else {
    __n = 0;
    if (0xb < serial_type) {
      __n = sqlite3VdbeSerialTypeLen(serial_type);
      memcpy(buf,pMem->z,__n);
    }
  }
  return __n;
}



