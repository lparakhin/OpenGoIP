/* FUNCTION webd_main @ 0804ccd7 */

int webd_main(char *host,int httpport)

{
  char **ppcVar1;
  uchar uVar2;
  int iVar3;
  int32_t iVar4;
  char *pcVar5;
  ushort **ppuVar6;
  int local_ac;
  char local_a0 [128];
  int32_t local_20;
  int32_t local_1c;
  char *local_18;
  char **local_14;
  int local_10;
  uchar *local_c;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: int nRow@[???]
                       Unresolved local var: int ncolumn@[???] */
  local_10 = 1;
  signal(0x11,(__sighandler_t)0x1);
  fwrite("v1.1\n",1,5,stderr);
  app_init(0,(char **)0x0,(app_option *)0x0,"srvsqlite");
  iVar3 = create_http_server(host,httpport);
  if (iVar3 < 0) {
    fwrite("cannot create http server\n",1,0x1a,stderr);
    local_ac = -1;
  }
  else {
    puts("create http ok");
    iVar3 = socketpair(1,2,0,srvdb_ctl);
    if (iVar3 < 0) {
      fprintf(stderr,"cannot create control pipe: %m\n");
      local_ac = -1;
    }
    else {
      sqlinfo.name = (char **)0x0;
      sqlinfo.value = (char **)0x0;
      sqlinfo.num = 0;
      puts("socketpair 0k");
      iVar4 = sqlite3_open(sqlfile,&srvdb);
      if (iVar4 != 0) {
        fwrite("cannot open db\n",1,0xf,stderr);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      iVar4 = sqlite3_get_table(srvdb,"select * from srvdb",&local_14,datacount,&sqlinfo.num,
                                &local_18);
      if (iVar4 != 0) {
        fprintf(stderr,"read db error:%s\n",local_18);
                    /* WARNING: Subroutine does not return */
        exit(2);
      }
      printf("sql.num:%d\n",sqlinfo.num);
      if (sqlinfo.num == 0) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char[128] namebuf@[???] */
        sqlite3_free_table(local_14);
        iVar4 = sqlite3_get_table(srvdb,"SELECT sql FROM sqlite_master where name = \'srvdb\'",
                                  &local_14,&local_1c,&local_20,&local_18);
        if (iVar4 != 0) {
          fprintf(stderr,"read db error:%s\n",local_18);
                    /* WARNING: Subroutine does not return */
          exit(2);
        }
        sqlinfo.num = 0;
        local_c = (uchar *)local_14[1];
        fprintf(stderr,"sql:%s\n",(char *)local_c);
        do {
          uVar2 = *local_c;
          local_c = local_c + 1;
        } while (uVar2 != '(');
        while (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[(char)*local_c] & 0x2000) != 0) {
          local_c = local_c + 1;
        }
        sqlinfo.name = calloc(1,4);
        sqlinfo.value = calloc(1,4);
        sscanf((char *)local_c,"%s ",local_a0);
        ppcVar1 = sqlinfo.name;
        pcVar5 = strdup(local_a0);
        *ppcVar1 = pcVar5;
        ppcVar1 = sqlinfo.value;
        pcVar5 = calloc(0x100,1);
        *ppcVar1 = pcVar5;
        sqlinfo.num = sqlinfo.num + 1;
        while (*local_c != '\0') {
          printf("char :%c\n",*local_c);
          uVar2 = *local_c;
          local_c = local_c + 1;
          if (uVar2 == ',') {
            while (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[(char)*local_c] & 0x2000) != 0) {
              local_c = local_c + 1;
            }
            puts("second");
            sqlinfo.name = realloc(sqlinfo.name,sqlinfo.num * 4 + 4);
            sqlinfo.value = realloc(sqlinfo.value,sqlinfo.num * 4 + 4);
            sscanf((char *)local_c,"%s ",local_a0);
            printf("%s",local_a0);
            ppcVar1 = sqlinfo.name + sqlinfo.num;
            pcVar5 = strdup(local_a0);
            *ppcVar1 = pcVar5;
            ppcVar1 = sqlinfo.value + sqlinfo.num;
            pcVar5 = calloc(0x100,1);
            *ppcVar1 = pcVar5;
            sqlinfo.num = sqlinfo.num + 1;
          }
        }
      }
      else {
        sqlinfo.name = calloc(sqlinfo.num,4);
        sqlinfo.value = calloc(sqlinfo.num,4);
        for (local_10 = 0; local_10 < sqlinfo.num; local_10 = local_10 + 1) {
          puts(local_14[local_10]);
          ppcVar1 = sqlinfo.name + local_10;
          pcVar5 = strdup(local_14[local_10]);
          *ppcVar1 = pcVar5;
          ppcVar1 = sqlinfo.value + local_10;
          pcVar5 = calloc(0x100,1);
          *ppcVar1 = pcVar5;
          puts("1111111");
        }
      }
      if (sqlinfo.num < 4) {
        zhname = calloc(4,4);
      }
      else {
        zhname = calloc(sqlinfo.num,4);
      }
      *zhname = "ID";
      zhname[1] = &DAT_08089882;
      zhname[2] = &DAT_0808988c;
      zhname[3] = &DAT_08089896;
      for (local_10 = 0; local_10 < sqlinfo.num; local_10 = local_10 + 1) {
        printf("name:%s\n",sqlinfo.name[local_10]);
      }
      puts("1111111");
      sqlite3_free_table(local_14);
      register_sock(srvdb_ctl[0],1,&sqlinfo,srvdb_ctl_callback);
      fwrite("now run\n",1,8,stderr);
      app_run();
      local_ac = 0;
    }
  }
  return local_ac;
}



