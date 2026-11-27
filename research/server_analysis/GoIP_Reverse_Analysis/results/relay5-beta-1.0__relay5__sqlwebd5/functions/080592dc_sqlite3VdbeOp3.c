/* FUNCTION sqlite3VdbeOp3 @ 080592dc */

int32_t sqlite3VdbeOp3(Vdbe *p,int32_t op,int32_t p1,int32_t p2,char *zP3,int32_t p3type)

{
  int32_t addr;
  
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
  addr = sqlite3VdbeAddOp(p,op,p1,p2);
  sqlite3VdbeChangeP3(p,addr,zP3,p3type);
  return addr;
}



