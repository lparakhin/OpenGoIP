/* FUNCTION webd_main @ 0804cb58 */

int webd_main(char *host,int httpport)

{
  uchar *puVar1;
  uchar uVar2;
  char **ppcVar3;
  int iVar4;
  int32_t iVar5;
  char *pcVar6;
  ushort **ppuVar7;
  int local_b0;
  char local_ac [136];
  uchar *local_24;
  int32_t local_20;
  int32_t local_1c;
  char *local_18;
  char **local_14;
  int local_10;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: char * * dbResult@[???]
                       Unresolved local var: char * err@[???]
                       Unresolved local var: int nRow@[???]
                       Unresolved local var: int ncolumn@[???] */
  local_10 = 1;
  signal(0x11,(__sighandler_t)0x1);
  fprintf(stderr,"v1.1\n");
  app_init(0,(char **)0x0,(app_option *)0x0,"srvsqlite");
  iVar4 = create_http_server(host,httpport);
  if (iVar4 < 0) {
    fprintf(stderr,"cannot create http server\n");
    local_b0 = -1;
  }
  else {
    printf("create http ok\n");
    iVar4 = socketpair(1,2,0,srvdb_ctl);
    if (iVar4 < 0) {
      fprintf(stderr,"cannot create control pipe: %m\n");
      local_b0 = -1;
    }
    else {
      memset(&sqlinfo,0,0xc);
      printf("socketpair 0k\n");
      iVar5 = sqlite3_open(sqlfile,&srvdb);
      if (iVar5 != 0) {
        fprintf(stderr,"cannot open db\n");
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      iVar5 = sqlite3_get_table(srvdb,"select * from srvdb",&local_14,datacount,&sqlinfo.num,
                                &local_18);
      if (iVar5 != 0) {
        fprintf(stderr,"read db error:%s\n",local_18);
                    /* WARNING: Subroutine does not return */
        exit(2);
      }
      printf("sql.num:%d\n",sqlinfo.num);
      if (sqlinfo.num == 0) {
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: char[128] namebuf@[???] */
        sqlite3_free_table(local_14);
        iVar5 = sqlite3_get_table(srvdb,"SELECT sql FROM sqlite_master where name = \'srvdb\'",
                                  &local_14,&local_1c,&local_20,&local_18);
        if (iVar5 != 0) {
          fprintf(stderr,"read db error:%s\n",local_18);
                    /* WARNING: Subroutine does not return */
          exit(2);
        }
        sqlinfo.num = 0;
        local_24 = (uchar *)local_14[1];
        fprintf(stderr,"sql:%s\n",(char *)local_24);
        do {
          puVar1 = local_24 + 1;
          uVar2 = *local_24;
          local_24 = puVar1;
        } while (uVar2 != '(');
        while (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[(char)*local_24] & 0x2000) != 0) {
          local_24 = local_24 + 1;
        }
        sqlinfo.name = calloc(1,4);
        sqlinfo.value = calloc(1,4);
        sscanf((char *)local_24,"%s ",local_ac);
        pcVar6 = strdup(local_ac);
        *sqlinfo.name = pcVar6;
        ppcVar3 = sqlinfo.value;
        pcVar6 = calloc(0x100,1);
        *ppcVar3 = pcVar6;
        sqlinfo.num = sqlinfo.num + 1;
        while (*local_24 != '\0') {
          iVar4 = (int)(char)*local_24;
          printf("char :%c\n",*local_24);
          puVar1 = local_24 + 1;
          uVar2 = *local_24;
          local_24 = puVar1;
          if (uVar2 == ',') {
            while (ppuVar7 = __ctype_b_loc(), ((*ppuVar7)[(char)*local_24] & 0x2000) != 0) {
              local_24 = local_24 + 1;
            }
            printf("second\n",iVar4);
            sqlinfo.name = realloc(sqlinfo.name,sqlinfo.num * 4 + 4);
            sqlinfo.value = realloc(sqlinfo.value,sqlinfo.num * 4 + 4);
            sscanf((char *)local_24,"%s ",local_ac);
            printf("%s",local_ac);
            pcVar6 = strdup(local_ac);
            sqlinfo.name[sqlinfo.num] = pcVar6;
            iVar4 = sqlinfo.num;
            ppcVar3 = sqlinfo.value;
            pcVar6 = calloc(0x100,1);
            ppcVar3[iVar4] = pcVar6;
            sqlinfo.num = sqlinfo.num + 1;
          }
        }
      }
      else {
        sqlinfo.name = calloc(sqlinfo.num,4);
        sqlinfo.value = calloc(sqlinfo.num,4);
        for (local_10 = 0; local_10 < sqlinfo.num; local_10 = local_10 + 1) {
          printf("%s\n",local_14[local_10]);
          pcVar6 = strdup(local_14[local_10]);
          iVar4 = local_10;
          sqlinfo.name[local_10] = pcVar6;
          ppcVar3 = sqlinfo.value;
          pcVar6 = calloc(0x100,1);
          ppcVar3[iVar4] = pcVar6;
          printf("1111111\n");
        }
      }
      if (sqlinfo.num < 4) {
        pcVar6 = (char *)0x4;
        zhname = calloc(4,4);
      }
      else {
        pcVar6 = (char *)0x4;
        zhname = calloc(sqlinfo.num,4);
      }
      *zhname = "ID";
      zhname[1] = &DAT_080892c7;
      zhname[2] = &DAT_080892d1;
      zhname[3] = &DAT_080892db;
      for (local_10 = 0; local_10 < sqlinfo.num; local_10 = local_10 + 1) {
        pcVar6 = sqlinfo.name[local_10];
        printf("name:%s\n",pcVar6);
      }
      printf("1111111\n",pcVar6);
      sqlite3_free_table(local_14);
      register_sock(srvdb_ctl[0],1,&sqlinfo,srvdb_ctl_callback);
      fprintf(stderr,"now run\n");
      app_run();
      local_b0 = 0;
    }
  }
  return local_b0;
}



