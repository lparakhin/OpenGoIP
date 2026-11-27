/* FUNCTION sqlite3_mprintf @ 080726d4 */

/* WARNING: Unknown calling convention */

char * sqlite3_mprintf(char *zFormat,...)

{
  char *pcVar1;
  char cStack00000008;
  char zBuf [200];
  
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
  pcVar1 = base_vprintf(realloc,0,zBuf,200,zFormat,&cStack00000008);
  return pcVar1;
}



