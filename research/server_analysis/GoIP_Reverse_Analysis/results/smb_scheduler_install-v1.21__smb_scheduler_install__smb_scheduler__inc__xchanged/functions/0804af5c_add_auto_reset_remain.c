/* FUNCTION add_auto_reset_remain @ 0804af5c */

void add_auto_reset_remain(xchanged *xchanged,int s_id)

{
  auto_reset_remain *paVar1;
  timer *ptVar2;
  char local_41c [1024];
  auto_reset_remain *local_1c;
  DB_RES *local_18;
  DB_ROW local_14;
  int local_10;
  int local_c;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int sleep_time@[???]
                       Unresolved local var: int auto_reset_flag@[???]
                       Unresolved local var: auto_reset_remain * tmp@[???]
                       Unresolved local var: char[1024] sql@[???] */
  sprintf(local_41c,"select auto_reset_remain,auto_reset_remain_s from sim where sim_name=\'%d\'",
          s_id);
  local_18 = db_query_store_result(local_41c);
  local_14 = db_fetch_row(local_18);
  if (local_14 != (DB_ROW)0x0) {
    local_c = atoi(*local_14);
    local_10 = atoi(local_14[1]);
  }
  if (local_18 != (DB_RES *)0x0) {
    mysql_free_result(local_18);
    if (local_c != 0) {
      if (local_10 == 0) {
        reset_call_time_limit(xchanged,s_id);
        reset_call_count_limit(xchanged,s_id);
        reset_sms_limit(xchanged,s_id);
      }
      paVar1 = find_auto_reset(s_id,&local_1c);
      if (paVar1 == (auto_reset_remain *)0x0) {
        paVar1 = malloc(0x10);
        paVar1->s_id = s_id;
        paVar1->xchanged = xchanged;
        local_1c = paVar1;
        ptVar2 = (timer *)_create_timer(local_10 * 1000,paVar1,do_auto_reset_remain,
                                        "do_auto_reset_remain");
        paVar1->reset_timer = ptVar2;
        start_timer(local_1c->reset_timer,1);
        local_1c->next = auto_reset_remain_head;
        auto_reset_remain_head = local_1c;
        sprintf(local_41c,
                "insert into logs set sim_name=\'%d\', log=\'SIM will reset remain after %d seconds\'"
                ,s_id,local_10);
        db_query(local_41c);
      }
    }
  }
  return;
}



