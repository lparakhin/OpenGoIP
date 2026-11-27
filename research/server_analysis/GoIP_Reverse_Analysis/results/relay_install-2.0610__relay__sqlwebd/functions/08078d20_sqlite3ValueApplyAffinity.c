/* FUNCTION sqlite3ValueApplyAffinity @ 08078d20 */

void sqlite3ValueApplyAffinity(sqlite3_value *pVal,u8 affinity,u8 enc)

{
  applyAffinity(pVal,affinity,enc);
  return;
}



