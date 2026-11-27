/* FUNCTION sqlite3ValueBytes @ 0002bfdc */

int sqlite3ValueBytes(sqlite3_value *pVal,u8 enc)

{
  void *pvVar1;
  
                    /* Unresolved local var: Mem * p@[???] */
  if ((pVal->flags & 0x10) == 0) {
    pvVar1 = sqlite3ValueText(pVal,enc);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
  }
  return pVal->n;
}



