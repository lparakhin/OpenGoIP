/* FUNCTION sqlite3_mprintf @ 00044cf8 */

/* WARNING: Unknown calling convention */

char * sqlite3_mprintf(char *zFormat,...)

{
  char *pcVar1;
  char cStack00000008;
  char zBase [350];
  
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  pcVar1 = base_vprintf(sqlite3_realloc,0,zBase,0x15e,zFormat,&cStack00000008);
  return pcVar1;
}



