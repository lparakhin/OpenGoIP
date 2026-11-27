/* FUNCTION sqlite3VdbeCreate @ 08059198 */

Vdbe * sqlite3VdbeCreate(sqlite3 *db)

{
  Vdbe *pVVar1;
  Vdbe *pVVar2;
  Vdbe *pVVar3;
  
                    /* Unresolved local var: Vdbe * p@[DW_OP_reg0(EAX)] */
  pVVar2 = sqlite3Malloc(0x244);
  pVVar3 = (Vdbe *)0x0;
  if (pVVar2 != (Vdbe *)0x0) {
    pVVar1 = db->pVdbe;
    pVVar2->db = db;
    pVVar3 = (Vdbe *)0x0;
    if (pVVar1 != (Vdbe *)0x0) {
      pVVar1->pPrev = pVVar2;
      pVVar3 = db->pVdbe;
    }
    pVVar2->pNext = pVVar3;
    pVVar2->pPrev = (Vdbe *)0x0;
    pVVar2->magic = 0x26bceaa5;
    db->pVdbe = pVVar2;
    pVVar3 = pVVar2;
  }
  return pVVar3;
}



