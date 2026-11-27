/* FUNCTION start_update_data @ 00010d9e */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void * start_update_data(void *arg)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char local_7f4 [1024];
  undefined1 local_3f4 [952];
  undefined4 local_3c [4];
  char *local_2c;
  undefined4 *local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  
                    /* Unresolved local var: parameters params@[???] */
  puVar2 = local_3c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)arg;
    arg = (undefined4 *)((int)arg + 4);
    puVar2 = puVar2 + 1;
  }
  do {
                    /* Unresolved local var: MYSQL mysql@[???]
                       Unresolved local var: MYSQL_ROW m_row@[???]
                       Unresolved local var: MYSQL_RES * m_res@[???]
                       Unresolved local var: char[1024] cmdline@[???] */
    local_1c = 0;
    pthread_mutex_lock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
    *(undefined4 *)PTR_g_membuf_000127c8 = 0;
    iVar1 = mysql_init(local_3f4);
    if (iVar1 == 0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql init error\n","start_update_data",0xab);
    }
    else {
      iVar1 = mysql_real_connect(local_3f4,local_3c[0],local_3c[1],local_3c[2],local_3c[3],0,
                                 "/tmp/mysql.sock",0);
      if (iVar1 == 0) {
        fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql connect error:%m\n",
                "start_update_data",0xb1);
      }
      else {
        memset(local_7f4,0,0x400);
        snprintf(local_7f4,0x400,"select * from %s",local_2c);
        iVar1 = mysql_query(local_3f4,local_7f4);
        if (iVar1 == 0) {
          local_1c = mysql_store_result(local_3f4);
          if (local_1c == 0) {
            fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql store result error",
                    "start_update_data",0xbf);
          }
          else {
            while( true ) {
              local_20 = (undefined4 *)mysql_fetch_row(local_1c);
              if (local_20 == (undefined4 *)0x0) break;
                    /* Unresolved local var: char * up@[???]
                       Unresolved local var: char * pp@[???] */
              local_18 = PTR_g_membuf_000127c8 + *(int *)PTR_g_membuf_000127c8 * 0x20 + 4;
              local_14 = PTR_g_membuf_000127c8 + *(int *)PTR_g_membuf_000127c8 * 0x20 + 0x2004;
              if (0xff < *(int *)PTR_g_membuf_000127c8) break;
              pcVar3 = local_18;
              for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              strncpy(local_18,(char *)*local_20,0x20);
              pcVar3 = local_14;
              for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              strncpy(local_14,(char *)local_20[1],0x20);
              *(int *)PTR_g_membuf_000127c8 = *(int *)PTR_g_membuf_000127c8 + 1;
            }
          }
        }
        else {
          fprintf(*(FILE **)PTR_stderr_000127cc,"%s():%d: mysql query error\n","start_update_data",
                  0xba);
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)PTR_gt_mutex_000127c4);
    sleep(0x3c);
  } while( true );
}



