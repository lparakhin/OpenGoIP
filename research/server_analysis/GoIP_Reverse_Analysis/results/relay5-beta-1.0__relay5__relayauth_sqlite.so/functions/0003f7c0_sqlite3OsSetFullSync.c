/* FUNCTION sqlite3OsSetFullSync @ 0003f7c0 */

void sqlite3OsSetFullSync(OsFile *id,int value)

{
                    /* WARNING: Could not recover jumptable at 0x0003f7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*id->pMethod->xSetFullSync)(id,value);
  return;
}



