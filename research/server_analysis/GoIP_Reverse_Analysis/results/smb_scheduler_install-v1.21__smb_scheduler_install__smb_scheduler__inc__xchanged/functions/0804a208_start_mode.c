/* FUNCTION start_mode @ 0804a208 */

void start_mode(human_mode *mode)

{
  int iVar1;
  char *__src;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  uint32_t local_3444;
  char local_3440 [4096];
  int local_2440;
  int local_243c;
  char local_2438 [4096];
  char local_1438 [4096];
  char local_438 [1024];
  DB_RES *local_38;
  DB_ROW local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: human_line * human_line@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[4096] num@[???]
                       Unresolved local var: char[4096] num2@[???]
                       Unresolved local var: int now_time@[???]
                       Unresolved local var: int rand_time@[???]
                       Unresolved local var: int period_min@[???]
                       Unresolved local var: int period_max@[???]
                       Unresolved local var: int talk_time_min@[???]
                       Unresolved local var: int talk_time_max@[???]
                       Unresolved local var: int idle@[???]
                       Unresolved local var: int next_start@[???]
                       Unresolved local var: int period_type@[???] */
  memset(local_1438,0,0x1000);
  memset(local_2438,0,0x1000);
  local_2c = time((time_t *)0x0);
  local_24 = 0;
  local_243c = 0;
  local_18 = 0;
  local_14 = 0;
  srand(local_2c);
  sprintf(local_438,
          "select dial_num,period_min,period_max,talk_time_min,talk_time_max,period_type,period_setting from auto_simulation where id=\'%d\'"
          ,mode->id);
  local_38 = db_query_store_result(local_438);
  local_34 = db_fetch_row(local_38);
  if (local_34 != (DB_ROW)0x0) {
    strncpy(local_2438,*local_34,0xfff);
    local_14 = atoi(local_34[5]);
    if (local_14 == 1) {
                    /* Unresolved local var: char[4096] period_setting@[???] */
      strncpy(local_3440,local_34[6],0xfff);
      get_period_setting(local_3440,&local_243c,&local_2440);
    }
    else {
      local_24 = atoi(local_34[1]);
      local_243c = atoi(local_34[2]);
    }
    local_20 = atoi(local_34[3]);
    local_1c = atoi(local_34[4]);
    db_free_result(local_38);
    local_38 = (DB_RES *)0x0;
    if ((local_14 != 1) || (0 < local_243c)) {
      sprintf(local_438,
              "select line_name,call_state,gsm_status from device_line where id in (select line_id from human_ref where auto_simulation_id=\'%d\')"
              ,mode->id);
      local_38 = db_query_store_result(local_438);
      checkpoint(0,"start_mode","auto_dial.c",0xb9);
      while (local_34 = db_fetch_row(local_38), local_34 != (DB_ROW)0x0) {
        checkpoint(0,"start_mode","auto_dial.c",0xbb);
        local_30 = malloc(0x38);
        if (local_30 == (int *)0x0) break;
        checkpoint(0,"start_mode","auto_dial.c",0xbf);
        if (local_243c == local_24) {
          local_28 = 1;
        }
        else {
          local_28 = rand();
          local_28 = local_28 % ((local_243c - local_24) * 0x3c);
        }
        checkpoint(0,"start_mode","auto_dial.c",0xc3);
        iVar1 = _create_timer(local_28 * 1000,local_30,human_line_timeout,"human_line_timeout");
        local_30[0xd] = iVar1;
        start_timer(local_30[0xd],1);
        iVar1 = atoi(*local_34);
        *local_30 = iVar1;
        if (local_1c == local_20) {
          local_30[9] = local_20;
        }
        else {
          iVar1 = rand();
          local_30[9] = iVar1 % (local_1c - local_20) + local_20;
        }
        iVar1 = rand();
        local_30[10] = iVar1;
        local_30[0xc] = 0;
        strncpy(local_1438,local_2438,0xfff);
        dlog(0,"start_mode","auto_dial.c",0xcc,"num:%s",local_1438);
        __src = rand_num(local_1438);
        strncpy((char *)(local_30 + 1),__src,0x20);
        bVar4 = (DB_ROW)0xfffffff7 < local_34;
        bVar5 = local_34 + 2 == (DB_ROW)0x0;
        iVar1 = 3;
        pbVar2 = (byte *)local_34[2];
        pbVar3 = &DAT_0805b184;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pbVar2 < *pbVar3;
          bVar5 = *pbVar2 == *pbVar3;
          pbVar2 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
        } while (bVar5);
        if ((!bVar4 && !bVar5) == bVar4) {
          if (*local_34[1] != '\0') {
            bVar4 = (DB_ROW)0xfffffffb < local_34;
            bVar5 = local_34 + 1 == (DB_ROW)0x0;
            iVar1 = 0xb;
            pbVar2 = (byte *)local_34[1];
            pbVar3 = (byte *)"CHANGE LINE";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar4 = *pbVar2 < *pbVar3;
              bVar5 = *pbVar2 == *pbVar3;
              pbVar2 = pbVar2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar5);
            if ((!bVar4 && !bVar5) != bVar4) {
              bVar4 = (DB_ROW)0xfffffffb < local_34;
              bVar5 = local_34 + 1 == (DB_ROW)0x0;
              iVar1 = 10;
              pbVar2 = (byte *)local_34[1];
              pbVar3 = (byte *)"CLINE FAIL";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar4 = *pbVar2 < *pbVar3;
                bVar5 = *pbVar2 == *pbVar3;
                pbVar2 = pbVar2 + 1;
                pbVar3 = pbVar3 + 1;
              } while (bVar5);
              if ((!bVar4 && !bVar5) != bVar4) {
                bVar4 = (DB_ROW)0xfffffffb < local_34;
                bVar5 = local_34 + 1 == (DB_ROW)0x0;
                iVar1 = 4;
                pbVar2 = (byte *)local_34[1];
                pbVar3 = &DAT_0805b187;
                do {
                  if (iVar1 == 0) break;
                  iVar1 = iVar1 + -1;
                  bVar4 = *pbVar2 < *pbVar3;
                  bVar5 = *pbVar2 == *pbVar3;
                  pbVar2 = pbVar2 + 1;
                  pbVar3 = pbVar3 + 1;
                } while (bVar5);
                if ((!bVar4 && !bVar5) != bVar4) goto LAB_0804a75e;
              }
            }
          }
          local_30[0xb] = 1;
        }
        else {
LAB_0804a75e:
          local_30[0xb] = 0;
        }
        WriteToLog("start_mode","auto_dial.c",0xd0,
                   "insert human line id:%d, idle:%d, time:%d, talk:%d, num:%s",*local_30,
                   local_30[0xb],local_28,local_30[9],local_30 + 1);
        delete_human_line_by_name(*local_30);
        datalist_append(human.line_list,local_30);
      }
    }
    stop_timer(mode->timer);
    checkpoint(0,"start_mode","auto_dial.c",0xd6);
    dlog(0,"start_mode","auto_dial.c",0xd8,"%d, %d",local_243c,local_24);
    local_28 = local_24 * 0x3c;
    checkpoint(0,"start_mode","auto_dial.c",0xdc);
    if (local_14 == 1) {
      sprintf(local_438,
              "update auto_simulation set last_time=now(), next_time=from_unixtime(%d) where id=\'%d\'"
              ,local_2440,mode->id);
    }
    else {
      sprintf(local_438,
              "update auto_simulation set last_time=now(), next_time=from_unixtime(%d) where id=\'%d\'"
              ,local_28 + local_2c,mode->id);
    }
    if (local_38 != (DB_RES *)0x0) {
      db_free_result(local_38);
    }
    db_query(local_438);
    sprintf(local_438,"insert into logs set log=\'Behavior(%s) start %d min\'",mode->name,
            local_243c - local_24);
    db_query(local_438);
    iVar1 = local_28;
    if (local_14 == 1) {
      iVar1 = local_2440 - local_2c;
    }
    local_3444 = iVar1 * 1000;
    set_timer_interval(mode->timer,local_3444);
    start_timer(mode->timer,1);
  }
  return;
}



