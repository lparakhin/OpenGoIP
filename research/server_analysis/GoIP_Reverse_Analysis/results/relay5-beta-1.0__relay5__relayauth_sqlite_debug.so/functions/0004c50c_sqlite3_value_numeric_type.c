/* FUNCTION sqlite3_value_numeric_type @ 0004c50c */

int sqlite3_value_numeric_type(sqlite3_value *pVal)

{
                    /* Unresolved local var: Mem * pMem@[???] */
  applyNumericAffinity(pVal);
  _storeTypeInfo(pVal);
  return (uint)pVal->type;
}



