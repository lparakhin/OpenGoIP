/* FUNCTION sqlite3_snprintf @ 0807272c */

/* WARNING: Unknown calling convention */

char * sqlite3_snprintf(int32_t n,char *zBuf,char *zFormat,...)

{
  char *pcVar1;
  char cStack00000010;
  
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)]
                       Unresolved local var: va_list ap@[???] */
  pcVar1 = base_vprintf((_func_void_ptr_void_ptr_int32_t *)0x0,0,zBuf,n,zFormat,&cStack00000010);
  return pcVar1;
}



