/* FUNCTION do_auto_reset_remain @ 0804af02 */

void do_auto_reset_remain(auto_reset_remain *auto_reset)

{
  reset_call_time_limit(auto_reset->xchanged,auto_reset->s_id);
  reset_call_count_limit(auto_reset->xchanged,auto_reset->s_id);
  reset_sms_limit(auto_reset->xchanged,auto_reset->s_id);
  del_auto_reset_remain(auto_reset->s_id);
  return;
}



