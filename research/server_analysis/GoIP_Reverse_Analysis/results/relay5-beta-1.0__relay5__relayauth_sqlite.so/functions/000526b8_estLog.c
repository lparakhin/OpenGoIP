/* FUNCTION estLog @ 000526b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double estLog(double N)

{
  double dVar1;
  float fVar2;
  
                    /* Unresolved local var: double logN@[DW_OP_reg11(ST0)]
                       Unresolved local var: double x@[DW_OP_reg12(ST1)] */
  dVar1 = 1.0;
  for (fVar2 = _DAT_0005d36c; fVar2 < (float)N; fVar2 = fVar2 * _DAT_0005d36c) {
    dVar1 = dVar1 + 1.0;
  }
  return dVar1;
}



