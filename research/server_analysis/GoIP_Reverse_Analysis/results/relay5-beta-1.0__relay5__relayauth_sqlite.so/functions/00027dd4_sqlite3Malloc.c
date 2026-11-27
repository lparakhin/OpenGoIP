/* FUNCTION sqlite3Malloc @ 00027dd4 */

void * sqlite3Malloc(int n,int doMemManage)

{
  void *__s;
  
                    /* Unresolved local var: void * p@[DW_OP_reg3(EBX)] */
  __s = sqlite3MallocRaw(n,doMemManage);
  if (__s != (void *)0x0) {
    memset(__s,0,n);
  }
  return __s;
}



