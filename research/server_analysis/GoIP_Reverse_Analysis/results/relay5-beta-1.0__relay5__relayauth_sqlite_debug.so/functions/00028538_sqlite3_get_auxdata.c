/* FUNCTION sqlite3_get_auxdata @ 00028538 */

void * sqlite3_get_auxdata(sqlite3_context *pCtx,int iArg)

{
  VdbeFunc *pVVar1;
  
                    /* Unresolved local var: VdbeFunc * pVdbeFunc@[DW_OP_reg0(EAX)] */
  pVVar1 = pCtx->pVdbeFunc;
  if (((pVVar1 == (VdbeFunc *)0x0) || (pVVar1->nAux <= iArg)) || (iArg < 0)) {
    return (void *)0x0;
  }
  return pVVar1->apAux[iArg].pAux;
}



