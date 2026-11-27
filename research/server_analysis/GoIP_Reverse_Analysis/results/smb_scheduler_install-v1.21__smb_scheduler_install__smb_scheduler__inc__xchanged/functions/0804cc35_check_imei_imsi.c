/* FUNCTION check_imei_imsi @ 0804cc35 */

void check_imei_imsi(int sid,char *imsi)

{
  char local_424 [1040];
  DB_RES *local_14;
  DB_ROW local_10;
  int local_c;
  int local_8;
  
  local_424[0] = '\0';
  local_424[1] = '\0';
  local_424[2] = '\0';
  local_424[3] = '\0';
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[16] imei@[???]
                       Unresolved local var: int sqlid@[???]
                       Unresolved local var: int line_name@[???] */
  local_424[4] = '\0';
  local_424[5] = '\0';
  local_424[6] = '\0';
  local_424[7] = '\0';
  local_424[8] = '\0';
  local_424[9] = '\0';
  local_424[10] = '\0';
  local_424[0xb] = '\0';
  local_424[0xc] = '\0';
  local_424[0xd] = '\0';
  local_424[0xe] = '\0';
  local_424[0xf] = '\0';
  local_c = 0;
  sprintf(local_424 + 0x10,"select line_name from sim where sim_name=\'%d\' and imei_mode=4",sid);
  local_14 = db_query_store_result(local_424 + 0x10);
  local_10 = db_fetch_row(local_14);
  if (local_10 == (DB_ROW)0x0) {
    db_free_result(local_14);
  }
  else {
    local_8 = atoi(*local_10);
    db_free_result(local_14);
    sprintf(local_424 + 0x10,
            "select id, imei from imei_db where imsi=\'%s\' order by id desc limit 1",imsi);
    local_14 = db_query_store_result(local_424 + 0x10);
    local_10 = db_fetch_row(local_14);
    if (local_10 == (DB_ROW)0x0) {
      builtin_strncpy(local_424 + 0x10,
                      "select id, imei from imei_db where imsi=\'\' order by used asc",0x3d);
      local_14 = db_query_store_result(local_424 + 0x10);
      local_10 = db_fetch_row(local_14);
      if (local_10 == (DB_ROW)0x0) {
        sprintf(local_424 + 0x10,"insert into logs set sim_name=\'%d\',log=\'%s\'",sid,
                "No find imei from database");
        db_query(local_424 + 0x10);
      }
      else {
        local_c = atoi(*local_10);
        strncpy(local_424,local_10[1],0xf);
        db_free_result(local_14);
        sprintf(local_424 + 0x10,
                "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now(),used=used+1 where id=\'%d\'"
                ,imsi,sid,local_c);
        db_query(local_424 + 0x10);
        sprintf(local_424 + 0x10,
                "insert into logs set sim_name=\'%d\',line_name=\'%d\',log=\'new IMSI:%s, IMEI:%s\'"
                ,sid,local_8,imsi,local_424);
        db_query(local_424 + 0x10);
        set_imei(sid,local_424,local_8);
      }
    }
    else {
      local_c = atoi(*local_10);
      strncpy(local_424,local_10[1],0xf);
      db_free_result(local_14);
      sprintf(local_424 + 0x10,
              "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now() where id=\'%d\'",imsi
              ,sid,local_c);
      db_query(local_424 + 0x10);
      sprintf(local_424 + 0x10,
              "insert into logs set sim_name=\'%d\',line_name=\'%d\',log=\'old IMSI:%s, IMEI:%s\'",
              sid,local_8,imsi,local_424);
      db_query(local_424 + 0x10);
      set_imei(sid,local_424,local_8);
    }
  }
  return;
}



