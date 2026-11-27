/* FUNCTION sqlite3_set_auxdata @ 0002855c */

void sqlite3_set_auxdata(sqlite3_context *pCtx,int iArg,void *pAux,_func_void_void_ptr *xDelete)

{
  void *pvVar1;
  _func_void_void_ptr *p_Var2;
  int iVar3;
  VdbeFunc *p;
  uint uVar4;
  AuxData *pAVar5;
  
                    /* Unresolved local var: AuxData * pAuxData@[DW_OP_reg7(EDI)]
                       Unresolved local var: VdbeFunc * pVdbeFunc@[DW_OP_reg2(EDX)] */
  if (-1 < iArg) {
    p = pCtx->pVdbeFunc;
    if ((p == (VdbeFunc *)0x0) || (p->nAux <= iArg)) {
                    /* Unresolved local var: int nMalloc@[DW_OP_reg0(EAX)] */
      p = sqlite3Realloc(p,iArg * 8 + 0x10);
      if (p == (VdbeFunc *)0x0) {
        return;
      }
      iVar3 = p->nAux;
      pCtx->pVdbeFunc = p;
      pAVar5 = p->apAux + iVar3;
      for (uVar4 = (iArg - iVar3) * 8 + 8U >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        pAVar5->pAux = (void *)0x0;
        pAVar5 = (AuxData *)&pAVar5->xDelete;
      }
      p->nAux = iArg + 1;
      p->pFunc = pCtx->pFunc;
    }
    pvVar1 = p->apAux[iArg].pAux;
    if ((pvVar1 != (void *)0x0) &&
       (p_Var2 = p->apAux[iArg].xDelete, p_Var2 != (_func_void_void_ptr *)0x0)) {
      (*p_Var2)(pvVar1);
    }
    p->apAux[iArg].pAux = pAux;
    p->apAux[iArg].xDelete = xDelete;
  }
  return;
}



