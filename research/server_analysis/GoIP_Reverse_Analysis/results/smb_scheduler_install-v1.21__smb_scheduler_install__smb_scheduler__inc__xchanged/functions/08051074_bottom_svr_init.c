/* FUNCTION bottom_svr_init @ 08051074 */

int bottom_svr_init(xchanged *xchanged,int svrport)

{
  uint16_t uVar1;
  int iVar2;
  timer_conflict *ptVar3;
  sockaddr local_20;
  int local_10;
  
                    /* Unresolved local var: sockaddr_in server@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???] */
  machine_data_init();
  db_query("update system set bottom_alive=0");
  db_query("update sim_team set status=\'\'");
  db_query("insert into logs set log=\'xchanged start\'");
  if (disable_delete_log == 0) {
    delete_logs(xchanged);
  }
  month_reset_check(xchanged);
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  local_20.sa_family = 2;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_10 = socket(2,2,0);
  if (local_10 < 0) {
    WriteToLog("bottom_svr_init","bottom.c",0x5df,"socket create error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_20.sa_data._2_4_ = htonl(0);
  uVar1 = htons((uint16_t)svrport);
  local_20.sa_data[0] = (char)uVar1;
  local_20.sa_data[1] = (char)(uVar1 >> 8);
  iVar2 = bind(local_10,&local_20,0x10);
  if (iVar2 < 0) {
    WriteToLog("bottom_svr_init","bottom.c",0x5e6,"bind error:%m");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  register_sock(local_10,1,xchanged,bottom_callback);
  xchanged->sock = local_10;
  ptVar3 = (timer_conflict *)_create_timer(0x1e848,xchanged,ka_timeout,"ka_timeout");
  xchanged->ka_timer = ptVar3;
  ptVar3 = (timer_conflict *)_create_timer(3000,xchanged,sendto_cli,"sendto_cli");
  xchanged->resend_timer = ptVar3;
  ptVar3 = (timer_conflict *)_create_timer(60000,xchanged,recheck_init,"recheck_init");
  xchanged->recheck_init_timer = ptVar3;
  ptVar3 = (timer_conflict *)
           _create_timer(10000,xchanged,check_logout_timeout,"check_logout_timeout");
  xchanged->logout_timer = ptVar3;
  start_timer(xchanged->logout_timer,0xffffffff);
  return local_10;
}



