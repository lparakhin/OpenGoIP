/* FUNCTION sqlite3GetVarint @ 000279d0 */

/* WARNING: Unknown calling convention */

int sqlite3GetVarint(uchar *p,u64 *v)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int n;
  
                    /* Unresolved local var: u32 x@[DW_OP_reg1(ECX)]
                       Unresolved local var: u64 x64@[DW_OP_reg6(ESI); DW_OP_piece: 4;
                       DW_OP_reg7(EDI); DW_OP_piece: 4]
                       Unresolved local var: uchar c@[DW_OP_reg3(EBX)] */
  bVar1 = *p;
  if ((char)bVar1 < '\0') {
    bVar2 = p[1];
    uVar4 = bVar1 & 0x7f;
    if ((char)bVar2 < '\0') {
      uVar4 = uVar4 << 7 | bVar2 & 0x7f;
      bVar1 = p[2];
      if ((char)bVar1 < '\0') {
        uVar4 = uVar4 << 7 | bVar1 & 0x7f;
        bVar1 = p[3];
        if ((char)bVar1 < '\0') {
          uVar4 = uVar4 << 7 | bVar1 & 0x7f;
          uVar5 = 0;
          n = 4;
          do {
            iVar3 = n + 1;
            bVar1 = p[n];
            if (iVar3 == 9) {
              uVar5 = uVar5 << 8 | uVar4 >> 0x18;
              uVar4 = uVar4 << 8 | (uint)bVar1;
              break;
            }
            uVar5 = uVar5 << 7 | uVar4 >> 0x19;
            uVar4 = uVar4 << 7 | bVar1 & 0x7f;
            n = iVar3;
          } while ((char)bVar1 < '\0');
          *(uint *)v = uVar4;
          *(uint *)((int)v + 4) = uVar5;
          return iVar3;
        }
        iVar3 = 4;
        *(uint *)v = uVar4 << 7 | (uint)bVar1;
        *(undefined4 *)((int)v + 4) = 0;
      }
      else {
        iVar3 = 3;
        *(uint *)v = uVar4 << 7 | (uint)bVar1;
        *(undefined4 *)((int)v + 4) = 0;
      }
    }
    else {
      iVar3 = 2;
      *(uint *)v = uVar4 << 7 | (uint)bVar2;
      *(undefined4 *)((int)v + 4) = 0;
    }
  }
  else {
    *(uint *)v = (uint)bVar1;
    *(undefined4 *)((int)v + 4) = 0;
    iVar3 = 1;
  }
  return iVar3;
}



