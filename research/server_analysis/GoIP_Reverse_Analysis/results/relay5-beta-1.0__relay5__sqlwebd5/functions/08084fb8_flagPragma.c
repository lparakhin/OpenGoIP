/* FUNCTION flagPragma @ 08084fb8 */

int32_t flagPragma(Parse *pParse,char *zLeft,char *zRight)

{
  sqlite3 *psVar1;
  int32_t iVar2;
  Vdbe *p;
  uint uVar3;
  sPragmaType *psVar4;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: sPragmaType * p@[DW_OP_reg6(ESI)] */
  uVar3 = 0;
  psVar4 = flagPragma::aPragma;
  do {
    iVar2 = sqlite3StrICmp(zLeft,psVar4->zName);
    if (iVar2 == 0) {
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
      psVar1 = pParse->db;
      p = sqlite3GetVdbe(pParse);
      if (p != (Vdbe *)0x0) {
        if (zRight == (char *)0x0) {
          returnSingleInt(pParse,psVar4->zName,(uint)((psVar1->flags & psVar4->mask) != 0));
        }
        else {
          iVar2 = getBoolean((u8 *)zRight);
          if (iVar2 == 0) {
            psVar1->flags = psVar1->flags & ~psVar4->mask;
          }
          else {
            psVar1->flags = psVar1->flags | psVar4->mask;
          }
        }
        sqlite3VdbeAddOp(p,0x11,0,0);
      }
      return 1;
    }
    uVar3 = uVar3 + 1;
    psVar4 = psVar4 + 1;
  } while (uVar3 < 9);
  return 0;
}



