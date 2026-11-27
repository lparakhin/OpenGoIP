/* FUNCTION sqlite3ValueApplyAffinity @ 0004c52c */

void sqlite3ValueApplyAffinity(sqlite3_value *pVal,u8 affinity,u8 enc)

{
  applyAffinity(pVal,affinity,enc);
  return;
}



