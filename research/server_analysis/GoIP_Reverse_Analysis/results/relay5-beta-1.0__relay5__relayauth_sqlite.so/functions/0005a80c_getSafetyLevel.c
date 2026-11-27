/* FUNCTION getSafetyLevel @ 0005a80c */

int __regparm3 getSafetyLevel(char *z)

{
  char cVar1;
  ushort **ppuVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int n@[DW_OP_reg3(EBX)] */
  ppuVar2 = __ctype_b_loc();
  if ((*(byte *)((int)*ppuVar2 + *z * 2 + 1) & 8) != 0) {
    iVar3 = __strtol_internal(z,0,10,0);
    return iVar3;
  }
  uVar4 = 0xffffffff;
  pcVar5 = z;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = 0;
  while (((uint)"\x02\x02\x03\x05\x03\x04\x04"[uVar6] != ~uVar4 - 1 ||
         (iVar3 = sqlite3StrNICmp("onoffalseyestruefull" + ""[uVar6],z,~uVar4 - 1), iVar3 != 0))) {
    uVar6 = uVar6 + 1;
    if (6 < uVar6) {
      return 1;
    }
  }
  return (uint)"\x01"[uVar6];
}



