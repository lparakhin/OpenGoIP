/* FUNCTION sendto_init @ 0804c158 */

void sendto_init(xchanged *xchanged)

{
  DB_RES *pDVar1;
  ssize_t sVar2;
  DB_ROW row;
  
                    /* Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???] */
  if (xchanged->res != (DB_RES *)0x0) {
    db_free_result(xchanged->res);
    checkpoint(0,"sendto_init","bottom.c",0x12f);
  }
  xchanged->init_step = xchanged->init_step + 1;
  switch(xchanged->init_step) {
  default:
    goto switchD_0804c1d3_caseD_0;
  case 1:
    pDVar1 = db_query_store_result
                       (
                       "select 1 as type,sim_name,sim_team_id,password,0,imei,remain_time,time_unit,imei_mode,no_ring_limit,no_answer_limit,short_call_limit,short_time,imsi,last_imei,remain_sms from sim left join sim_bank on sim.bank_name=sim_bank.name order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 2:
    pDVar1 = db_query_store_result
                       (
                       "select 4 as type,sim_name,dev_disable,month_remain_time from sim order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 3:
    pDVar1 = db_query_store_result
                       (
                       "select 2 as type,line_name,goip_team_id,password,zone,0,0 from device_line left join rm_device on device_line.goip_name = rm_device.name order by line_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 4:
    pDVar1 = db_query_store_result
                       ("select 5 as type,line_name,dev_disable from device_line order by line_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 5:
    pDVar1 = db_query_store_result
                       (
                       "select 3 as type,group_id,r_interval,s_interval,type as sch_type,period_chaos,period_fixed,period_daily from scheduler,sim_team where sim_team.scheduler_id=scheduler.id order by sim_team_id"
                       );
    xchanged->res = pDVar1;
    break;
  case 6:
    pDVar1 = db_query_store_result
                       (
                       "select 6 as type,sim_name,plan_line_name from sim where sim_team_id=\'0\' order by sim_name"
                       );
    xchanged->res = pDVar1;
    break;
  case 7:
    pDVar1 = db_query_store_result
                       (
                       "select 7 as type,sim_name,period_limit,count_limit_no_connect from sim order by sim_name"
                       );
    xchanged->res = pDVar1;
    stop_timer(xchanged->logout_timer);
    start_timer(xchanged->logout_timer,0xffffffff);
    break;
  case 8:
    builtin_strncpy(xchanged->sendbuf,"4\x12xV",4);
    xchanged->sendbuf[4] = '\x06';
    xchanged->sendlen = 8;
    sVar2 = sendto(xchanged->sock,xchanged->sendbuf,xchanged->sendlen,0x40,
                   (sockaddr *)&xchanged->cli_addr,xchanged->cli_addr_len);
    if (sVar2 < 0) {
      WriteToLog("sendto_init","bottom.c",0x152,"sendto error:%m");
    }
    goto switchD_0804c1d3_caseD_0;
  }
  if (xchanged->res == (DB_RES *)0x0) {
    checkpoint(0,"sendto_init","bottom.c",0x163);
    sendto_init(xchanged);
  }
  else {
    row = db_fetch_row(xchanged->res);
    if (row == (DB_ROW)0x0) {
      checkpoint(0,"sendto_init","bottom.c",0x15c);
      db_free_result(xchanged->res);
      xchanged->res = (DB_RES *)0x0;
      sendto_init(xchanged);
    }
    else {
      sendto_from_row(xchanged,row);
    }
  }
switchD_0804c1d3_caseD_0:
  return;
}



