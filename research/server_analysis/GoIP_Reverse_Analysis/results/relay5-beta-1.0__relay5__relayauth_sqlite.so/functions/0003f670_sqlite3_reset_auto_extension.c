/* FUNCTION sqlite3_reset_auto_extension @ 0003f670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3_reset_auto_extension(void)

{
  sqlite3UnixEnterMutex();
  sqlite3FreeX(aAutoExtension);
  aAutoExtension = (void **)0x0;
  nAutoExtension = 0;
  sqlite3UnixLeaveMutex();
  return;
}



