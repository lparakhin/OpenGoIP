/* FUNCTION sqlite3AffinityType @ 08063e28 */

char sqlite3AffinityType(Token *pType)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  
                    /* Unresolved local var: u32 h@[DW_OP_reg2(EDX)]
                       Unresolved local var: char aff@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * zIn@[DW_OP_reg1(ECX)]
                       Unresolved local var: uchar * zEnd@[DW_OP_reg6(ESI)] */
  pbVar2 = pType->z;
  pbVar1 = pbVar2 + pType->n;
  uVar3 = 0;
  cVar4 = 'n';
  do {
    while( true ) {
      while( true ) {
        if (pbVar2 == pbVar1) {
          return cVar4;
        }
        uVar3 = (uint)""[*pbVar2] + uVar3 * 0x100;
        pbVar2 = pbVar2 + 1;
        if (((uVar3 != 0x63686172) && (uVar3 != 0x636c6f62)) && (uVar3 != 0x74657874)) break;
        cVar4 = 't';
      }
      if ((uVar3 != 0x626c6f62) || (cVar4 != 'n')) break;
      cVar4 = 'o';
    }
  } while ((uVar3 & 0xffffff) != 0x696e74);
  return 'i';
}



