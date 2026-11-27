/* FUNCTION estLog @ 0807e810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double estLog(double N)

{
  double dVar1;
  double dVar2;
  
                    /* Unresolved local var: double logN@[DW_OP_reg11(ST0)]
                       Unresolved local var: double x@[DW_OP_reg12(ST1)] */
  dVar1 = 1.0;
  dVar2 = _DAT_0808e418;
  if (_DAT_0808e418 < N) {
    do {
      dVar2 = dVar2 * _DAT_0808e418;
      dVar1 = dVar1 + 1.0;
    } while (dVar2 < N);
  }
  return dVar1;
}



