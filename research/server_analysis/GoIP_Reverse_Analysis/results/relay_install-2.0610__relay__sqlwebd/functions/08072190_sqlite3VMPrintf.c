/* FUNCTION sqlite3VMPrintf @ 08072190 */

/* WARNING: Unknown calling convention */

char * sqlite3VMPrintf(char *zFormat,va_list ap)

{
  char *pcVar1;
  char zBase [350];
  
  pcVar1 = base_vprintf(printf_realloc,1,zBase,0x15e,zFormat,ap);
  return pcVar1;
}



