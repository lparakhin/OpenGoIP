/* FUNCTION sqlite3VdbeOp3 @ 00029318 */

int sqlite3VdbeOp3(Vdbe *p,int op,int p1,int p2,char *zP3,int p3type)

{
  int addr;
  
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
  addr = sqlite3VdbeAddOp(p,op,p1,p2);
  sqlite3VdbeChangeP3(p,addr,zP3,p3type);
  return addr;
}



