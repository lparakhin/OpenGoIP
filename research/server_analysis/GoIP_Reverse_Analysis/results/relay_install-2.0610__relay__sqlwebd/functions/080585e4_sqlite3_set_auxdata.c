/* FUNCTION sqlite3_set_auxdata @ 080585e4 */

void sqlite3_set_auxdata(sqlite3_context *pCtx,int32_t iArg,void *pAux,_func_void_void_ptr *xDelete)

{
  void *pvVar1;
  _func_void_void_ptr *p_Var2;
  VdbeFunc *p;
  
                    /* Unresolved local var: AuxData * pAuxData@[DW_OP_reg3(EBX)]
                       Unresolved local var: VdbeFunc * pVdbeFunc@[DW_OP_reg3(EBX)] */
  if (-1 < iArg) {
    p = pCtx->pVdbeFunc;
    if ((p == (VdbeFunc *)0x0) || (p->nAux <= iArg)) {
                    /* Unresolved local var: int32_t nMalloc@[DW_OP_reg0(EAX)] */
      p = sqlite3Realloc(p,iArg * 8 + 0x10);
      if (p == (VdbeFunc *)0x0) {
        return;
      }
      pCtx->pVdbeFunc = p;
                    /* Unresolved local var: void * __s@[DW_OP_reg2(EDX)] */
      memset(p->apAux + p->nAux,0,(iArg - p->nAux) * 8 + 8);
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



