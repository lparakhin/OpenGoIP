/* FUNCTION computeYMD @ 080823f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void computeYMD(DateTime *p)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t Z@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t A@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t B@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t C@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t D@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t E@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t X1@[DW_OP_reg0(EAX)] */
  if (p->validYMD == '\0') {
    if (p->validJD == '\0') {
      p->Y = 2000;
      p->M = 1;
      p->D = 1;
    }
    else {
      iVar2 = (int)ROUND(_DAT_0808d140 + p->rJD);
      iVar3 = (int)ROUND(((double)iVar2 - _DAT_0808ec18) / _DAT_0808ec20);
      iVar2 = iVar3 + iVar2;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 3;
      }
      iVar3 = (iVar2 - (iVar3 >> 2)) + 0x5f5;
      iVar2 = (int)ROUND(((double)iVar3 - _DAT_0808ec28) / _DAT_0808ebf8);
      iVar3 = iVar3 - (int)ROUND(_DAT_0808ebf8 * (double)iVar2);
      iVar1 = (int)ROUND((double)iVar3 / _DAT_0808ec00);
      p->D = iVar3 - (int)ROUND(_DAT_0808ec00 * (double)iVar1);
      iVar3 = iVar1 + -1;
      if (0xd < iVar1) {
        iVar3 = iVar1 + -0xd;
      }
      p->M = iVar3;
      if (iVar3 < 3) {
        iVar2 = iVar2 + -0x126b;
      }
      else {
        iVar2 = iVar2 + -0x126c;
      }
      p->Y = iVar2;
    }
    p->validYMD = '\x01';
  }
  return;
}



