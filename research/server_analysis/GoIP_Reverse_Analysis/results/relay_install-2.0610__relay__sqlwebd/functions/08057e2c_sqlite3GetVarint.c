/* FUNCTION sqlite3GetVarint @ 08057e2c */

/* WARNING: Unknown calling convention */

int32_t sqlite3GetVarint(uchar *p,u64 *v)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int32_t n;
  
                    /* Unresolved local var: u32 x@[DW_OP_reg1(ECX)]
                       Unresolved local var: u64 x64@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar c@[DW_OP_reg3(EBX)] */
  bVar1 = *p;
  if ((char)bVar1 < '\0') {
    bVar2 = p[1];
    uVar3 = bVar1 & 0x7f;
    if ((char)bVar2 < '\0') {
      uVar3 = uVar3 << 7 | bVar2 & 0x7f;
      bVar1 = p[2];
      if ((char)bVar1 < '\0') {
        uVar3 = uVar3 << 7 | bVar1 & 0x7f;
        bVar1 = p[3];
        if ((char)bVar1 < '\0') {
          uVar3 = uVar3 << 7 | bVar1 & 0x7f;
          uVar4 = 0;
          n = 4;
          do {
            bVar1 = p[n];
            n = n + 1;
            if (n == 9) {
              uVar4 = uVar4 << 8 | uVar3 >> 0x18;
              uVar3 = uVar3 << 8 | (uint)bVar1;
              break;
            }
            uVar4 = uVar4 << 7 | uVar3 >> 0x19;
            uVar3 = uVar3 << 7 | bVar1 & 0x7f;
          } while ((char)bVar1 < '\0');
          *(uint *)v = uVar3;
          *(uint *)((int)v + 4) = uVar4;
        }
        else {
          n = 4;
          *(uint *)v = uVar3 << 7 | (uint)bVar1;
          *(undefined4 *)((int)v + 4) = 0;
        }
      }
      else {
        n = 3;
        *(uint *)v = uVar3 << 7 | (uint)bVar1;
        *(undefined4 *)((int)v + 4) = 0;
      }
    }
    else {
      n = 2;
      *(uint *)v = uVar3 << 7 | (uint)bVar2;
      *(undefined4 *)((int)v + 4) = 0;
    }
  }
  else {
    *(uint *)v = (uint)bVar1;
    n = 1;
    *(undefined4 *)((int)v + 4) = 0;
  }
  return n;
}



