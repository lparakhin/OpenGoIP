/* FUNCTION sqlite3VdbeMemHandleBom @ 0002c5c8 */

int sqlite3VdbeMemHandleBom(Mem *pMem)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  _func_void_void_ptr *p_Var4;
  char *pcVar5;
  u8 enc;
  int iVar6;
  char *z;
  _func_void_void_ptr *xDel;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: u8 bom@[DW_OP_reg3(EBX)] */
  uVar3 = pMem->n;
  iVar6 = 0;
  if (1 < uVar3) {
                    /* Unresolved local var: u8 b1@[DW_OP_reg2(EDX)]
                       Unresolved local var: u8 b2@[DW_OP_reg0(EAX)] */
    cVar1 = *pMem->z;
    cVar2 = pMem->z[1];
    if (cVar1 == -2) {
      enc = '\x03';
      if (cVar2 != -1) {
        return 0;
      }
    }
    else {
      if (cVar1 != -1) {
        return 0;
      }
      if (cVar2 != -2) {
        return 0;
      }
      enc = '\x02';
    }
    if ((pMem->flags & 0x40) == 0) {
      iVar6 = sqlite3VdbeMemSetStr(pMem,pMem->z + 2,uVar3 - 2,enc,(_func_void_void_ptr *)0xffffffff)
      ;
      return iVar6;
    }
    p_Var4 = pMem->xDel;
    pcVar5 = pMem->z;
    pMem->z = (char *)0x0;
    pMem->xDel = (_func_void_void_ptr *)0x0;
    iVar6 = sqlite3VdbeMemSetStr(pMem,pcVar5 + 2,uVar3 - 2,enc,(_func_void_void_ptr *)0xffffffff);
    (*p_Var4)(pcVar5);
  }
  return iVar6;
}



