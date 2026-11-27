/* FUNCTION lengthFunc @ 0806a1a0 */

void lengthFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  byte bVar1;
  int32_t iVar2;
  byte *pbVar3;
  
                    /* Unresolved local var: int32_t len@[DW_OP_reg1(ECX)] */
  iVar2 = sqlite3_value_type(*argv);
  if (iVar2 == 3) {
    pbVar3 = sqlite3_value_text(*argv);
    argc = 0;
    bVar1 = *pbVar3;
    while (bVar1 != 0) {
      if ((bVar1 & 0xc0) != 0x80) {
        argc = argc + 1;
      }
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
  }
  else {
    if (iVar2 < 4) {
      if (iVar2 < 1) goto LAB_0806a1e4;
    }
    else if (iVar2 != 4) {
LAB_0806a1e4:
      sqlite3_result_null(context);
      return;
    }
    argc = sqlite3_value_bytes(*argv);
  }
                    /* Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
  sqlite3_result_int(context,argc);
  return;
}



