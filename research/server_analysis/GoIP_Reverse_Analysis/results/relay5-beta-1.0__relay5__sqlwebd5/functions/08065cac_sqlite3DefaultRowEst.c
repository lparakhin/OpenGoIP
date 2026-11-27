/* FUNCTION sqlite3DefaultRowEst @ 08065cac */

void sqlite3DefaultRowEst(Index *pIdx)

{
  uint *puVar1;
  int iVar2;
  
                    /* Unresolved local var: uint * a@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
  puVar1 = pIdx->aiRowEst;
  *puVar1 = 1000000;
  for (iVar2 = pIdx->nColumn; 0 < iVar2; iVar2 = iVar2 + -1) {
    puVar1[iVar2] = 10;
  }
  if (pIdx->onError != '\0') {
    puVar1[pIdx->nColumn] = 1;
  }
  return;
}



