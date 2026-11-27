/* FUNCTION in_chksum @ 08055340 */

ushort in_chksum(ushort *addr,int len)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort answer;
  
                    /* Unresolved local var: int nleft@[DW_OP_reg1(ECX)]
                       Unresolved local var: int sum@[???]
                       Unresolved local var: ushort * w@[???] */
  uVar3 = 0;
  for (; 1 < len; len = len + -2) {
    uVar1 = *addr;
    addr = addr + 1;
    uVar3 = uVar3 + uVar1;
  }
  if (len == 1) {
    uVar3 = uVar3 + (byte)*addr;
  }
  iVar2 = (uVar3 & 0xffff) + ((int)uVar3 >> 0x10);
  return ~((short)((uint)iVar2 >> 0x10) + (short)iVar2);
}



