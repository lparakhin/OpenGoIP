/* FUNCTION sqlite3StrNDup @ 00027dc8 */

char * sqlite3StrNDup(char *z,int n)

{
  char *__dest;
  
                    /* Unresolved local var: char * zNew@[DW_OP_reg3(EBX)] */
  __dest = (char *)0x0;
  if ((z != (char *)0x0) && (__dest = sqlite3MallocRaw(n + 1,1), __dest != (char *)0x0)) {
    memcpy(__dest,z,n);
    __dest[n] = '\0';
  }
  return __dest;
}



