/* FUNCTION lengthFunc @ 0003c0d8 */

void lengthFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  
                    /* Unresolved local var: int len@[DW_OP_reg1(ECX)] */
  iVar2 = sqlite3_value_type(*argv);
  if (iVar2 == 3) {
    pbVar3 = sqlite3_value_text(*argv);
    iVar2 = 0;
    bVar1 = *pbVar3;
    while (bVar1 != 0) {
      if ((bVar1 & 0xc0) != 0x80) {
        iVar2 = iVar2 + 1;
      }
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
    sqlite3_result_int(context,iVar2);
    return;
  }
  if (iVar2 < 4) {
    if (iVar2 < 1) {
LAB_0003c11d:
      sqlite3_result_null(context);
      return;
    }
  }
  else if (iVar2 != 4) goto LAB_0003c11d;
  iVar2 = sqlite3_value_bytes(*argv);
                    /* Unresolved local var: uchar * z@[DW_OP_reg2(EDX)] */
  sqlite3_result_int(context,iVar2);
  return;
}



