/* FUNCTION sqlite3VMPrintf @ 0807267c */

/* WARNING: Unknown calling convention */

char * sqlite3VMPrintf(char *zFormat,va_list ap)

{
  char *pcVar1;
  char zBase [350];
  
  pcVar1 = base_vprintf(printf_realloc,1,zBase,0x15e,zFormat,ap);
  return pcVar1;
}



