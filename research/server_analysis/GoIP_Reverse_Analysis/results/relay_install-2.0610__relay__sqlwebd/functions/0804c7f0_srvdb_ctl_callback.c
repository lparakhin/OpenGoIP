/* FUNCTION srvdb_ctl_callback @ 0804c7f0 */

void srvdb_ctl_callback(sqlinfo *sqlinfo,uint events,int fd)

{
  ushort **ppuVar1;
  int param3;
  int32_t iVar2;
  char *__nptr;
  char *local_1220;
  char local_121c [520];
  ssize_t local_1014;
  undefined4 local_1010;
  char local_100c [4104];
  
                    /* Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: char[512] sqlitebuf@[???]
                       Unresolved local var: char * err@[???] */
  local_1220 = (char *)0x0;
  fprintf(stderr,"srvdb_ctl_callback():\n");
  local_1014 = read(fd,local_100c,0x1000);
  if (local_1014 < 0) {
    fprintf(stderr,"pipe read error: %m\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (local_100c[0] == 'D') {
                    /* Unresolved local var: char * id@[???] */
    __nptr = local_100c + 1;
    local_100c[local_1014] = '\0';
    local_1010 = local_100c + local_1014 + -1;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_1010] & 0x2000) == 0) break;
      *local_1010 = '\0';
      local_1010 = local_1010 + -1;
    }
    param3 = atoi(__nptr);
    fprintf(stderr,"del client: %s, %d\n",__nptr,param3);
    bzero(local_121c,0x200);
    sprintf(local_121c,"delete from srvdb where id=%s",__nptr);
    printf("%s\n",local_121c);
    iVar2 = sqlite3_exec(srvdb,local_121c,(sqlite3_callback)0x0,(void *)0x0,&local_1220);
    if (iVar2 != 0) {
      __nptr = local_1220;
      fprintf(stderr,"delete error: %s\n",local_1220);
    }
    fprintf(stderr,"ok\n",__nptr);
  }
  else if (local_100c[0] == 'U') {
    local_100c[local_1014] = '\0';
    local_1010 = local_100c + local_1014 + -1;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_1010] & 0x2000) == 0) break;
      *local_1010 = '\0';
      local_1010 = local_1010 + -1;
    }
    fprintf(stderr,"%s\n",local_100c);
    iVar2 = sqlite3_exec(srvdb,local_100c + 1,(sqlite3_callback)0x0,(void *)0x0,&local_1220);
    if (iVar2 != 0) {
      fprintf(stderr,"update error: %s\n",local_1220);
    }
  }
  else if (local_100c[0] == 'A') {
    local_100c[local_1014] = '\0';
    local_1010 = local_100c + local_1014 + -1;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_1010] & 0x2000) == 0) break;
      *local_1010 = '\0';
      local_1010 = local_1010 + -1;
    }
    fprintf(stderr,"%s\n",local_100c);
    iVar2 = sqlite3_exec(srvdb,local_100c + 1,(sqlite3_callback)0x0,(void *)0x0,&local_1220);
    if (iVar2 != 0) {
      fprintf(stderr,"delete error: %s\n",local_1220);
    }
  }
  return;
}



