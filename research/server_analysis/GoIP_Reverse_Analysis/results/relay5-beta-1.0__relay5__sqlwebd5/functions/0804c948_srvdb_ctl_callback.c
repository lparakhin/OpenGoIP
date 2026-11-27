/* FUNCTION srvdb_ctl_callback @ 0804c948 */

void srvdb_ctl_callback(sqlinfo *sqlinfo,uint events,int fd)

{
  ushort **ppuVar1;
  int param3;
  int32_t iVar2;
  char *local_1214;
  char local_1210 [511];
  char acStack_1011 [4097];
  char *local_10;
  ssize_t local_c;
  char *local_8;
  
                    /* Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: char[512] sqlitebuf@[???]
                       Unresolved local var: char * err@[???] */
  local_1214 = (char *)0x0;
  fwrite("srvdb_ctl_callback():\n",1,0x16,stderr);
  local_c = read(fd,acStack_1011 + 1,0x1000);
  if (local_c < 0) {
    fprintf(stderr,"pipe read error: %m\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (acStack_1011[1] == 'D') {
                    /* Unresolved local var: char * id@[???] */
    local_8 = acStack_1011 + 2;
    acStack_1011[local_c + 1] = '\0';
    local_10 = acStack_1011 + local_c;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_10] & 0x2000) == 0) break;
      *local_10 = '\0';
      local_10 = local_10 + -1;
    }
    param3 = atoi(local_8);
    fprintf(stderr,"del client: %s, %d\n",local_8,param3);
    memset(local_1210,0,0x200);
    sprintf(local_1210,"delete from srvdb where id=%s",local_8);
    puts(local_1210);
    iVar2 = sqlite3_exec(srvdb,local_1210,(sqlite3_callback)0x0,(void *)0x0,&local_1214);
    if (iVar2 != 0) {
      fprintf(stderr,"delete error: %s\n",local_1214);
    }
    fwrite(&DAT_08089786,1,3,stderr);
  }
  else if (acStack_1011[1] == 'U') {
    acStack_1011[local_c + 1] = '\0';
    local_10 = acStack_1011 + local_c;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_10] & 0x2000) == 0) break;
      *local_10 = '\0';
      local_10 = local_10 + -1;
    }
    fprintf(stderr,"%s\n",acStack_1011 + 1);
    iVar2 = sqlite3_exec(srvdb,acStack_1011 + 2,(sqlite3_callback)0x0,(void *)0x0,&local_1214);
    if (iVar2 != 0) {
      fprintf(stderr,"update error: %s\n",local_1214);
    }
  }
  else if (acStack_1011[1] == 'A') {
    acStack_1011[local_c + 1] = '\0';
    local_10 = acStack_1011 + local_c;
    while( true ) {
      ppuVar1 = __ctype_b_loc();
      if (((*ppuVar1)[*local_10] & 0x2000) == 0) break;
      *local_10 = '\0';
      local_10 = local_10 + -1;
    }
    fprintf(stderr,"%s\n",acStack_1011 + 1);
    iVar2 = sqlite3_exec(srvdb,acStack_1011 + 2,(sqlite3_callback)0x0,(void *)0x0,&local_1214);
    if (iVar2 != 0) {
      fprintf(stderr,"delete error: %s\n",local_1214);
    }
  }
  return;
}



