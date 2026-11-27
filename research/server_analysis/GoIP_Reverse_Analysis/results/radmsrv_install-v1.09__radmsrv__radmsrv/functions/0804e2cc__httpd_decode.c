/* FUNCTION _httpd_decode @ 0804e2cc */

int _httpd_decode(char *str,uchar *space,int size)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
                    /* Unresolved local var: char * cp@[???]
                       Unresolved local var: int space_idx@[???]
                       Unresolved local var: int phase@[???]
                       Unresolved local var: int d@[DW_OP_reg1(ECX)]
                       Unresolved local var: int prev_d@[???]
                       Unresolved local var: uchar c@[???] */
  uVar2 = 0;
  iVar5 = 0;
  uVar4 = 0;
  for (; *str != '\0'; str = str + 1) {
    uVar1 = b64_decode_table[*str];
    if (uVar1 != 0xffffffff) {
      cVar3 = (char)uVar4;
      uVar4 = uVar1;
      if (uVar2 == 1) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 * '\x04' | (byte)((int)(uVar1 & 0x30) >> 4);
          iVar5 = iVar5 + 1;
        }
        uVar2 = 2;
      }
      else if (uVar2 < 2) {
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else if (uVar2 == 2) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 << 4 | (byte)((int)(uVar1 & 0x3c) >> 2);
          iVar5 = iVar5 + 1;
        }
        uVar2 = 3;
      }
      else if (uVar2 == 3) {
        if (iVar5 < size) {
          space[iVar5] = cVar3 << 6 | (byte)uVar1;
          iVar5 = iVar5 + 1;
        }
        uVar2 = 0;
      }
    }
  }
  return iVar5;
}



