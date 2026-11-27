/* FUNCTION sqlite3_get_auxdata @ 080585c0 */

void * sqlite3_get_auxdata(sqlite3_context *pCtx,int32_t iArg)

{
  VdbeFunc *pVVar1;
  void *pvVar2;
  
                    /* Unresolved local var: VdbeFunc * pVdbeFunc@[DW_OP_reg0(EAX)] */
  pVVar1 = pCtx->pVdbeFunc;
  if (((pVVar1 == (VdbeFunc *)0x0) || (pVVar1->nAux <= iArg)) || (iArg < 0)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = pVVar1->apAux[iArg].pAux;
  }
  return pvVar2;
}



