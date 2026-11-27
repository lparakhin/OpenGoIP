/* FUNCTION _httpd_decode @ 0804fae4 */

/* WARNING: Unknown calling convention */

int _httpd_decode(char *str,uchar *space,int size)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: char * cp@[DW_OP_reg1(ECX)]
                       Unresolved local var: int space_idx@[DW_OP_reg7(EDI)]
                       Unresolved local var: int phase@[DW_OP_reg6(ESI)]
                       Unresolved local var: int d@[DW_OP_reg3(EBX)]
                       Unresolved local var: int prev_d@[DW_OP_reg2(EDX)]
                       Unresolved local var: uchar c@[DW_OP_reg2(EDX)] */
  uVar3 = 0;
  iVar5 = 0;
  uVar4 = 0;
  cVar1 = *str;
  while (cVar1 != '\0') {
    uVar2 = b64_decode_table[*str];
    if (uVar2 != 0xffffffff) {
      if (uVar4 == 1) {
        if (iVar5 < size) {
          space[iVar5] = (byte)(uVar3 << 2) | (byte)((int)(uVar2 & 0x30) >> 4);
          iVar5 = iVar5 + 1;
        }
        uVar4 = 2;
      }
      else if (uVar4 < 2) {
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else if (uVar4 == 2) {
        if (iVar5 < size) {
          space[iVar5] = (byte)(uVar3 << 4) | (byte)((int)(uVar2 & 0x3c) >> 2);
          iVar5 = iVar5 + 1;
        }
        uVar4 = 3;
      }
      else if (uVar4 == 3) {
        if (iVar5 < size) {
          space[iVar5] = (byte)(uVar3 << 6) | (byte)uVar2;
          iVar5 = iVar5 + 1;
        }
        uVar4 = 0;
      }
      uVar3 = uVar2;
    }
    str = str + 1;
    cVar1 = *str;
  }
  return iVar5;
}



