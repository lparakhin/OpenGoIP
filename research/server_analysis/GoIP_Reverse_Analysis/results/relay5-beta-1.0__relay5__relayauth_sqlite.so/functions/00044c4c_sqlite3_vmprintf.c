/* FUNCTION sqlite3_vmprintf @ 00044c4c */

/* WARNING: Unknown calling convention */

char * sqlite3_vmprintf(char *zFormat,va_list ap)

{
  char *pcVar1;
  char zBase [350];
  
  pcVar1 = base_vprintf(sqlite3_realloc,0,zBase,0x15e,zFormat,ap);
  return pcVar1;
}



