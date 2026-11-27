/* FUNCTION vdbeUnbind @ 080588f4 */

int32_t vdbeUnbind(Vdbe *p,int32_t i)

{
  Mem *pMVar1;
  
                    /* Unresolved local var: Mem * pVar@[DW_OP_reg3(EBX)] */
  if (p != (Vdbe *)0x0) {
    if ((p->magic == -0x420df25d) && (p->pc < 0)) {
      if ((i < 1) || (p->nVar < i)) {
        sqlite3Error(p->db,0x19,(char *)0x0,i);
        return 0x19;
      }
      pMVar1 = p->aVar;
      sqlite3VdbeMemRelease(pMVar1 + i + -1);
      pMVar1[i + -1].flags = 1;
      sqlite3Error(p->db,0,(char *)0x0);
      return 0;
    }
    sqlite3Error(p->db,0x15,(char *)0x0,i);
  }
  return 0x15;
}



