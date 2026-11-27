/* FUNCTION do_sql @ 0804a07a */

int do_sql(char *buf)

{
  int32_t iVar1;
  int local_18;
  char *local_8;
  
                    /* Unresolved local var: char * err@[???] */
  iVar1 = sqlite3_exec(srvdb,buf,(sqlite3_callback)0x0,(void *)0x0,&local_8);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    fprintf(stderr,"%s error: %s\n",buf,local_8);
    local_18 = -1;
  }
  return local_18;
}



