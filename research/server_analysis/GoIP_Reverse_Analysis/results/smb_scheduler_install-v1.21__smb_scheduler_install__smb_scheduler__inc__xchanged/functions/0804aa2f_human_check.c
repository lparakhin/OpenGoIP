/* FUNCTION human_check @ 0804aa2f */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void human_check(void)

{
  int iVar1;
  char local_424 [1024];
  DB_RES *local_24;
  DB_ROW local_20;
  time_t local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int now_time@[???]
                       Unresolved local var: int id@[???]
                       Unresolved local var: int next_time@[???]
                       Unresolved local var: int period_type@[???]
                       Unresolved local var: int period_max@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[4096] period_setting@[???]
                       Unresolved local var: human_mode * mode@[???] */
  local_1c = time((time_t *)0x0);
  local_10 = 0;
  local_c = 0;
  checkpoint(0,"human_check","auto_dial.c",0x100);
  delete_human_mode();
  memcpy(local_424,
         "select id, UNIX_TIMESTAMP(next_time),name,period_type,period_max,period_setting from auto_simulation where disable!=\'1\'"
         ,0x78);
  local_24 = db_query_store_result(local_424);
  while( true ) {
    local_20 = db_fetch_row(local_24);
    if (local_20 == (DB_ROW)0x0) break;
    local_18 = atoi(*local_20);
    local_14 = atoi(local_20[1]);
    local_14 = local_14 - local_1c;
    if (local_14 < 5) {
      local_14 = 5;
    }
    local_8 = malloc(0x28);
    if (local_8 == (int *)0x0) break;
    iVar1 = _create_timer(local_14 * 1000,local_8,start_mode,"start_mode");
    local_8[9] = iVar1;
    start_timer(local_8[9],1);
    *local_8 = local_18;
    strncpy((char *)(local_8 + 1),local_20[2],0x1f);
    datalist_append(human.mode_list,local_8);
    dlog(0,"human_check","auto_dial.c",0x115,"add auto dial plan , id=%d, next_time=%d",local_18,
         local_14);
  }
  if (local_24 != (DB_RES *)0x0) {
    mysql_free_result(local_24);
  }
  checkpoint(0,"human_check","auto_dial.c",0x118);
  return;
}



