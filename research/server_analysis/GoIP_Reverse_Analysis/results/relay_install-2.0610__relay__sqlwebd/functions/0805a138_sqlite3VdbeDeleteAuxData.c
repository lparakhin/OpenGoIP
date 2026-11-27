/* FUNCTION sqlite3VdbeDeleteAuxData @ 0805a138 */

void sqlite3VdbeDeleteAuxData(VdbeFunc *pVdbeFunc,int32_t mask)

{
  void *pvVar1;
  _func_void_void_ptr *p_Var2;
  VdbeFunc *pVVar3;
  int iVar4;
  int local_14;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  local_14 = pVdbeFunc->nAux;
  if (0 < local_14) {
    iVar4 = 0;
    pVVar3 = pVdbeFunc;
    do {
                    /* Unresolved local var: AuxData * pAux@[???] */
      if (((0x1f < iVar4) || ((mask >> ((byte)iVar4 & 0x1f) & 1U) == 0)) &&
         (pvVar1 = pVVar3->apAux[0].pAux, pvVar1 != (void *)0x0)) {
        p_Var2 = pVVar3->apAux[0].xDelete;
        if (p_Var2 != (_func_void_void_ptr *)0x0) {
          (*p_Var2)(pvVar1);
          local_14 = pVdbeFunc->nAux;
        }
        pVVar3->apAux[0].pAux = (void *)0x0;
      }
      iVar4 = iVar4 + 1;
      pVVar3 = (VdbeFunc *)pVVar3->apAux;
    } while (iVar4 < local_14);
  }
  return;
}



