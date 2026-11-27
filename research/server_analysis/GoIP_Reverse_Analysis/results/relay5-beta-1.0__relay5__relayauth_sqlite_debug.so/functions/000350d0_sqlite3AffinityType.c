/* FUNCTION sqlite3AffinityType @ 000350d0 */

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
  uVar3 = 0;
  cVar4 = 'c';
  pbVar1 = pbVar2 + pType->n;
LAB_000350e8:
  do {
    while( true ) {
      if (pbVar2 == pbVar1) {
        return cVar4;
      }
      uVar3 = uVar3 * 0x100 + (uint)""[*pbVar2];
      pbVar2 = pbVar2 + 1;
      if (((uVar3 != 0x63686172) && (uVar3 != 0x636c6f62)) && (uVar3 != 0x74657874)) break;
      cVar4 = 'a';
    }
    if (uVar3 == 0x626c6f62) {
      if ((cVar4 == 'c') || (cVar4 == 'e')) {
        cVar4 = 'b';
        goto LAB_000350e8;
      }
    }
    else if ((((uVar3 == 0x7265616c) || (uVar3 == 0x666c6f61)) || (uVar3 == 0x646f7562)) &&
            (cVar4 == 'c')) {
      cVar4 = 'e';
      goto LAB_000350e8;
    }
    if ((uVar3 & 0xffffff) == 0x696e74) {
      return 'd';
    }
  } while( true );
}



