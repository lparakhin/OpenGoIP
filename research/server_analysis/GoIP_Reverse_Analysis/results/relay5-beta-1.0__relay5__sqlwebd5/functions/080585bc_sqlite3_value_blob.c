/* FUNCTION sqlite3_value_blob @ 080585bc */

/* WARNING: Unknown calling convention */

void * sqlite3_value_blob(sqlite3_value *pVal)

{
  uchar *puVar1;
  
                    /* Unresolved local var: Mem * p@[DW_OP_reg0(EAX)] */
  if ((pVal->flags & 0x12) == 0) {
    puVar1 = sqlite3_value_text(pVal);
    return puVar1;
  }
  return pVal->z;
}



