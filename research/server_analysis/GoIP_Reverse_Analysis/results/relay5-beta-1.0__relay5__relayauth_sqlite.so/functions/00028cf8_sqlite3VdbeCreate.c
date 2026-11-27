/* FUNCTION sqlite3VdbeCreate @ 00028cf8 */

Vdbe * sqlite3VdbeCreate(sqlite3 *db)

{
  Vdbe *pVVar1;
  Vdbe *pVVar2;
  Vdbe *pVVar3;
  
                    /* Unresolved local var: Vdbe * p@[DW_OP_reg0(EAX)] */
  pVVar1 = sqlite3Malloc(0x248,1);
  pVVar3 = (Vdbe *)0x0;
  if (pVVar1 != (Vdbe *)0x0) {
    pVVar3 = db->pVdbe;
    pVVar1->db = db;
    pVVar2 = (Vdbe *)0x0;
    if (pVVar3 != (Vdbe *)0x0) {
      pVVar3->pPrev = pVVar1;
      pVVar2 = db->pVdbe;
    }
    pVVar1->pNext = pVVar2;
    pVVar1->pPrev = (Vdbe *)0x0;
    pVVar1->magic = 0x26bceaa5;
    db->pVdbe = pVVar1;
    pVVar3 = pVVar1;
  }
  return pVVar3;
}



