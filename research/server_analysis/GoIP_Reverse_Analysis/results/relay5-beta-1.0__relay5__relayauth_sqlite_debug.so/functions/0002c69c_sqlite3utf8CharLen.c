/* FUNCTION sqlite3utf8CharLen @ 0002c69c */

int sqlite3utf8CharLen(char *z,int nByte)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int r@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * zTerm@[DW_OP_reg3(EBX)] */
  iVar3 = 0;
  pcVar4 = (char *)0xffffffff;
  if (-1 < nByte) {
    pcVar4 = z + nByte;
  }
  bVar1 = *z;
  for (; (bVar1 != 0 && (z < pcVar4)); z = z + ""[uVar2] + 1) {
    uVar2 = (uint)bVar1;
    iVar3 = iVar3 + 1;
    bVar1 = z[""[uVar2] + 1];
  }
  return iVar3;
}



