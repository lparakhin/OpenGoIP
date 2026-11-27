/* FUNCTION sqlite3OsSetFullSync @ 0003f840 */

void sqlite3OsSetFullSync(OsFile *id,int value)

{
                    /* WARNING: Could not recover jumptable at 0x0003f84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*id->pMethod->xSetFullSync)(id,value);
  return;
}



