/* FUNCTION check_logout_timeout @ 08050b49 */

void check_logout_timeout(xchanged *xchanged)

{
  char cVar1;
  time_t tVar2;
  uint uVar3;
  char *pcVar4;
  char local_820 [1023];
  char cStack_421;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  uint local_3f0;
  undefined4 local_3ec;
  undefined1 local_3e8;
  int local_20;
  int local_1c;
  int local_18;
  DB_RES *local_14;
  DB_ROW local_10;
  
                    /* Unresolved local var: char[1024] sql@[???]
                       Unresolved local var: char[1024] sql2@[???]
                       Unresolved local var: int logout_limit_time@[???]
                       Unresolved local var: int aotu_disable_enable@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  local_20 = 1;
  local_1c = 0;
  local_18 = 0;
  local_420 = 0x656c6573;
  local_41c = 0x61207463;
  local_418 = 0x5f6f7475;
  local_414 = 0x61736964;
  local_410 = 0x2c656c62;
  local_40c = 0x74756120;
  local_408 = 0x69645f6f;
  local_404 = 0x6c626173;
  local_400 = 0x6f6c5f65;
  local_3fc = 0x74756f67;
  local_3f8 = 0x6e696d5f;
  local_3f4 = 0x6f726620;
  local_3f0 = 0x7973206d;
  local_3ec = 0x6d657473;
  local_3e8 = 0;
  local_14 = db_query_store_result((char *)&local_420);
  local_10 = db_fetch_row(local_14);
  if (local_10 != (DB_ROW)0x0) {
    local_1c = atoi(*local_10);
    local_20 = atoi(local_10[1]);
  }
  if (local_14 != (DB_RES *)0x0) {
    db_free_result(local_14);
  }
  local_14 = (DB_RES *)0x0;
  if (local_1c != 0) {
    if (local_20 < 1) {
      local_20 = 0;
    }
    tVar2 = time((time_t *)0x0);
    sprintf((char *)&local_420,
            "select 104 as type,sim.sim_name,1,sim.sim_team_id,sim.line_name from sim left join device_line on sim.line_name=device_line.line_name where logout_time<=\'%d\' and sim.line_name!=\'\' and sim.dev_disable=0 and (gsm_status=\'%d\' or gsm_status=\'0\')"
            ,tVar2 + local_20 * -0x3c,0x1e);
    local_14 = db_query_store_result((char *)&local_420);
    if (local_14 != (DB_RES *)0x0) {
      memset(&local_420,0,0x400);
      local_420 = 0x61647075;
      local_41c = 0x73206574;
      local_418 = 0x73206d69;
      local_414 = 0x64207465;
      local_410 = 0x645f7665;
      local_40c = 0x62617369;
      local_408 = 0x313d656c;
      local_404 = 0x65687720;
      local_400 = 0x73206572;
      local_3fc = 0x6e5f6d69;
      local_3f8 = 0x20656d61;
      local_3f4 = 0x28206e69;
      local_3f0 = local_3f0 & 0xffffff00;
      while (local_10 = db_fetch_row(local_14), local_10 != (DB_ROW)0x0) {
        checkpoint(0,"check_logout_timeout","bottom.c",0x595);
        if (local_18 == 0) {
          sprintf((char *)&local_420,"update sim set dev_disable=1 where sim_name in (%s",
                  local_10[1]);
        }
        else {
          uVar3 = 0xffffffff;
          pcVar4 = (char *)&local_420;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          sprintf(local_820 + ~uVar3 + 0x3ff,",%s",local_10[1]);
        }
        sprintf(local_820,
                "insert into logs set team_id=\'%s\', sim_name=\'%s\', line_name=\'%s\',log=\'GSM LOGOUT long than %d minutes disable SIM slot\', type=9"
                ,local_10[3],local_10[1],local_10[4],local_20);
        db_query(local_820);
        sendto_from_row(xchanged,local_10);
        local_18 = local_18 + 1;
      }
      if (local_18 != 0) {
        uVar3 = 0xffffffff;
        pcVar4 = (char *)&local_420;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        (local_820 + ~uVar3 + 0x3ff)[0] = ')';
        (local_820 + ~uVar3 + 0x3ff)[1] = '\0';
        db_query((char *)&local_420);
      }
    }
    if (local_14 != (DB_RES *)0x0) {
      db_free_result(local_14);
    }
  }
  return;
}



