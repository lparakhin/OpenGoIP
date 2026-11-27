/* FUNCTION selectOpName @ 00045f30 */

char * __regparm3 selectOpName(int id)

{
  char *pcVar1;
  bool bVar2;
  
                    /* Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
  pcVar1 = "EXCEPT";
  if (id != 0x6d) {
    if (id < 0x6e) {
      pcVar1 = "UNION ALL";
      bVar2 = id == 0x6c;
    }
    else {
      pcVar1 = "INTERSECT";
      bVar2 = id == 0x6e;
    }
    if (!bVar2) {
      pcVar1 = "UNION";
    }
  }
  return pcVar1;
}



