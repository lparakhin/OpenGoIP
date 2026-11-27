/* FUNCTION check_imei_imsi2 @ 0804cfa1 */

void check_imei_imsi2(int sid,char *imsi)

{
  char local_420 [1040];
  DB_RES *local_10;
  DB_ROW local_c;
  int local_8;
  
  local_420[0] = '\0';
  local_420[1] = '\0';
  local_420[2] = '\0';
  local_420[3] = '\0';
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[16] imei@[???]
                       Unresolved local var: int sqlid@[???] */
  local_420[4] = '\0';
  local_420[5] = '\0';
  local_420[6] = '\0';
  local_420[7] = '\0';
  local_420[8] = '\0';
  local_420[9] = '\0';
  local_420[10] = '\0';
  local_420[0xb] = '\0';
  local_420[0xc] = '\0';
  local_420[0xd] = '\0';
  local_420[0xe] = '\0';
  local_420[0xf] = '\0';
  local_8 = 0;
  sprintf(local_420 + 0x10,"select id from sim where sim_name=\'%d\' and imei_mode=4",sid);
  local_10 = db_query_store_result(local_420 + 0x10);
  local_c = db_fetch_row(local_10);
  if (local_c == (DB_ROW)0x0) {
    db_free_result(local_10);
  }
  else {
    if (local_10 != (DB_RES *)0x0) {
      db_free_result(local_10);
    }
    sprintf(local_420 + 0x10,
            "select id, imei from imei_db where imsi=\'%s\' order by id desc limit 1",imsi);
    local_10 = db_query_store_result(local_420 + 0x10);
    local_c = db_fetch_row(local_10);
    if (local_c == (DB_ROW)0x0) {
      builtin_strncpy(local_420 + 0x10,
                      "select id, imei from imei_db where imsi=\'\' order by used asc",0x3d);
      local_10 = db_query_store_result(local_420 + 0x10);
      local_c = db_fetch_row(local_10);
      if (local_c == (DB_ROW)0x0) {
        sprintf(local_420 + 0x10,"insert into logs set sim_name=\'%d\',log=\'%s\'",sid,
                "No find imei from database");
        db_query(local_420 + 0x10);
      }
      else {
        local_8 = atoi(*local_c);
        strncpy(local_420,local_c[1],0xf);
        db_free_result(local_10);
        sprintf(local_420 + 0x10,
                "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now(),used=used+1 where id=\'%d\'"
                ,imsi,sid,local_8);
        db_query(local_420 + 0x10);
        sprintf(local_420 + 0x10,"insert into logs set sim_name=\'%d\',log=\'new IMSI:%s, IMEI:%s\'"
                ,sid,imsi,local_420);
        db_query(local_420 + 0x10);
        set_imei(sid,local_420,0);
      }
    }
    else {
      local_8 = atoi(*local_c);
      strncpy(local_420,local_c[1],0xf);
      db_free_result(local_10);
      sprintf(local_420 + 0x10,
              "update imei_db set imsi=\'%s\',sim_name=\'%d\', used_time=now() where id=\'%d\'",imsi
              ,sid,local_8);
      db_query(local_420 + 0x10);
      set_imei(sid,local_420,0);
    }
  }
  return;
}



