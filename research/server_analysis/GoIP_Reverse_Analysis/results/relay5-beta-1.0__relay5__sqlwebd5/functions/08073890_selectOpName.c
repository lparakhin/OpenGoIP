/* FUNCTION selectOpName @ 08073890 */

char * selectOpName(int32_t id)

{
  char *pcVar1;
  bool bVar2;
  
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  pcVar1 = "INTERSECT";
  if (id != 0x74) {
    if (id < 0x75) {
      pcVar1 = "UNION ALL";
      bVar2 = id == 0x73;
    }
    else {
      pcVar1 = "EXCEPT";
      bVar2 = id == 0x75;
    }
    if (!bVar2) {
      pcVar1 = "UNION";
    }
  }
  return pcVar1;
}



