/* FUNCTION sqlite3DefaultRowEst @ 000362ac */

void sqlite3DefaultRowEst(Index *pIdx)

{
  uint *puVar1;
  int iVar2;
  
                    /* Unresolved local var: uint * a@[DW_OP_reg1(ECX)]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)] */
  puVar1 = pIdx->aiRowEst;
  *puVar1 = 1000000;
  for (iVar2 = pIdx->nColumn; 4 < iVar2; iVar2 = iVar2 + -1) {
    puVar1[iVar2] = 5;
  }
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    puVar1[iVar2] = 0xb - iVar2;
  }
  if (pIdx->onError != '\0') {
    puVar1[pIdx->nColumn] = 1;
  }
  return;
}



