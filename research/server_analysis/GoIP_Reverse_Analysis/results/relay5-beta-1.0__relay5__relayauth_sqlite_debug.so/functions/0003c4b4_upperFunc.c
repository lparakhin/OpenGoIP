/* FUNCTION upperFunc @ 0003c4b4 */

void upperFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  byte *__dest;
  uchar *__src;
  __int32_t **pp_Var2;
  byte bVar3;
  int doMemManage;
  sqlite3_context *context_local;
  
                    /* Unresolved local var: uchar * z@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  if ((0 < argc) && (iVar1 = sqlite3_value_type(*argv), iVar1 != 5)) {
    doMemManage = 1;
    iVar1 = sqlite3_value_bytes(*argv);
    __dest = sqlite3Malloc(iVar1 + 1,doMemManage);
    if (__dest != (byte *)0x0) {
      __src = sqlite3_value_text(*argv);
      strcpy((char *)__dest,(char *)__src);
      bVar3 = *__dest;
      iVar1 = 0;
      if (bVar3 != 0) {
        pp_Var2 = __ctype_toupper_loc();
        do {
                    /* Unresolved local var: int __res@[DW_OP_reg0(EAX)] */
          __dest[iVar1] = (byte)(*pp_Var2)[bVar3];
          iVar1 = iVar1 + 1;
          bVar3 = __dest[iVar1];
        } while (bVar3 != 0);
      }
      sqlite3_result_text(context,(char *)__dest,-1,(_func_void_void_ptr *)0xffffffff);
      sqlite3FreeX(__dest);
      return;
    }
  }
  return;
}



