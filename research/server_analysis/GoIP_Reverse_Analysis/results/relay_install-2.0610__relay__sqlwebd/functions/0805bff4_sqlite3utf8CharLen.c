/* FUNCTION sqlite3utf8CharLen @ 0805bff4 */

int32_t sqlite3utf8CharLen(char *z,int32_t nByte)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
                    /* Unresolved local var: int32_t r@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zTerm@[DW_OP_reg1(ECX)] */
  pcVar1 = z + nByte;
  bVar2 = *z;
  iVar4 = 0;
  for (; (bVar2 != 0 && (z < (char *)((uint)pcVar1 | 0xffffffffU - (~nByte >> 0x1f))));
      z = z + ""[uVar3] + 1) {
    uVar3 = (uint)bVar2;
    bVar2 = z[""[uVar3] + 1];
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}



