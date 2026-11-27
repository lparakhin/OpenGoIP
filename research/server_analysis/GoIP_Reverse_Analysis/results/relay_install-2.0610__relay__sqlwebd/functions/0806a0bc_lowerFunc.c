/* FUNCTION lowerFunc @ 0806a0bc */

void lowerFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  byte *__dest;
  uchar *__src;
  __int32_t **pp_Var2;
  byte bVar3;
  int iVar4;
  sqlite3_context *context_local;
  
                    /* Unresolved local var: uchar * z@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  if ((0 < argc) && (iVar1 = sqlite3_value_type(*argv), iVar1 != 5)) {
    iVar1 = sqlite3_value_bytes(*argv);
    __dest = sqlite3Malloc(iVar1 + 1);
    if (__dest != (byte *)0x0) {
      __src = sqlite3_value_text(*argv);
      strcpy((char *)__dest,(char *)__src);
      bVar3 = *__dest;
      iVar4 = 0;
      if (bVar3 != 0) {
        pp_Var2 = __ctype_tolower_loc();
        do {
                    /* Unresolved local var: int32_t __res@[DW_OP_reg0(EAX)] */
          __dest[iVar4] = (byte)(*pp_Var2)[bVar3];
          iVar4 = iVar4 + 1;
          bVar3 = __dest[iVar4];
        } while (bVar3 != 0);
      }
      sqlite3_result_text(context,(char *)__dest,-1,(_func_void_void_ptr *)0xffffffff);
      sqlite3FreeX(__dest);
      return;
    }
  }
  return;
}



