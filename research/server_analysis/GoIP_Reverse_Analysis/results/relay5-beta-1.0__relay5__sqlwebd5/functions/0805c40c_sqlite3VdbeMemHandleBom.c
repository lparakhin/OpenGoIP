/* FUNCTION sqlite3VdbeMemHandleBom @ 0805c40c */

int32_t sqlite3VdbeMemHandleBom(Mem *pMem)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  _func_void_void_ptr *p_Var4;
  char *pcVar5;
  int32_t iVar6;
  _func_void_void_ptr *xDel;
  u8 bom;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  uVar3 = pMem->n;
  iVar6 = 0;
  bom = '\0';
  if (1 < uVar3) {
                    /* Unresolved local var: u8 b1@[DW_OP_reg2(EDX)]
                       Unresolved local var: u8 b2@[DW_OP_reg0(EAX)] */
    cVar1 = *pMem->z;
    cVar2 = pMem->z[1];
    if ((cVar1 == -2) && (cVar2 == -1)) {
      bom = '\x03';
    }
    if ((cVar1 == -1) && (cVar2 == -2)) {
      bom = '\x02';
    }
  }
  if (bom != '\0') {
    if ((pMem->flags & 0x40) == 0) {
      iVar6 = sqlite3VdbeMemSetStr(pMem,pMem->z + 2,uVar3 - 2,bom,(_func_void_void_ptr *)0xffffffff)
      ;
    }
    else {
                    /* Unresolved local var: char * z@[DW_OP_reg3(EBX)] */
      p_Var4 = pMem->xDel;
      pcVar5 = pMem->z;
      pMem->xDel = (_func_void_void_ptr *)0x0;
      pMem->z = (char *)0x0;
      iVar6 = sqlite3VdbeMemSetStr(pMem,pcVar5 + 2,uVar3 - 2,bom,(_func_void_void_ptr *)0xffffffff);
      (*p_Var4)(pcVar5);
    }
  }
  return iVar6;
}



