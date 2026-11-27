/* FUNCTION sqlite3ValueBytes @ 0805b9cc */

int32_t sqlite3ValueBytes(sqlite3_value *pVal,u8 enc)

{
  void *pvVar1;
  
                    /* Unresolved local var: Mem * p@[???] */
  if (((pVal->flags & 0x10) == 0) && (pvVar1 = sqlite3ValueText(pVal,enc), pvVar1 == (void *)0x0)) {
    return 0;
  }
  return pVal->n;
}



