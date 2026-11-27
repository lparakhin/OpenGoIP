/* FUNCTION isDate @ 08082e24 */

int32_t isDate(int32_t argc,sqlite3_value **argv,DateTime *p)

{
  int32_t iVar1;
  uchar *puVar2;
  int iVar3;
  DateTime *pDVar4;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  if ((argc != 0) && (iVar1 = sqlite3_value_type(*argv), iVar1 != 5)) {
    pDVar4 = p;
    puVar2 = sqlite3_value_text(*argv);
    iVar1 = parseDateOrTime((char *)puVar2,pDVar4);
    if (iVar1 == 0) {
      iVar3 = 1;
      if (1 < argc) {
        do {
          iVar1 = sqlite3_value_type(argv[iVar3]);
          if (iVar1 == 5) {
            return 1;
          }
          pDVar4 = p;
          puVar2 = sqlite3_value_text(argv[iVar3]);
          iVar1 = parseModifier((char *)puVar2,pDVar4);
          if (iVar1 != 0) {
            return 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < argc);
      }
      return 0;
    }
  }
  return 1;
}



