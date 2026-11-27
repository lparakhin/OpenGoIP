/* FUNCTION computeYMD @ 00056f88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __regparm3 computeYMD(DateTime *p)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int Z@[DW_OP_reg0(EAX)]
                       Unresolved local var: int A@[DW_OP_reg1(ECX)]
                       Unresolved local var: int B@[DW_OP_reg2(EDX)]
                       Unresolved local var: int C@[DW_OP_reg6(ESI)]
                       Unresolved local var: int D@[DW_OP_reg0(EAX)]
                       Unresolved local var: int E@[DW_OP_reg1(ECX)]
                       Unresolved local var: int X1@[DW_OP_reg0(EAX)] */
  if (p->validYMD == '\0') {
    if (p->validJD == '\0') {
      p->Y = 2000;
      p->M = 1;
      p->D = 1;
      p->validYMD = '\x01';
    }
    else {
      iVar1 = (int)ROUND(_DAT_0005f8b0 + (float)p->rJD);
      iVar3 = (int)ROUND(((float)iVar1 - _DAT_00061490) / _DAT_00061494);
      iVar1 = iVar1 + iVar3;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 3;
      }
      iVar3 = (iVar1 - (iVar3 >> 2)) + 0x5f5;
      iVar1 = (int)ROUND(((double)iVar3 - _DAT_000614b8) / (double)_DAT_00061484);
      iVar3 = iVar3 - (int)ROUND((double)_DAT_00061484 * (double)iVar1);
      iVar2 = (int)ROUND((double)iVar3 / _DAT_000614b0);
      p->D = iVar3 - (int)ROUND(_DAT_000614b0 * (double)iVar2);
      iVar3 = iVar2 + -1;
      if (0xd < iVar2) {
        iVar3 = iVar2 + -0xd;
      }
      p->M = iVar3;
      if (iVar3 < 3) {
        p->Y = iVar1 + -0x126b;
      }
      else {
        p->Y = iVar1 + -0x126c;
      }
      p->validYMD = '\x01';
    }
  }
  return;
}



