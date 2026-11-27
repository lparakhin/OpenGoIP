/* 00015d8c flush_log_msg */

void flush_log_msg(void)

{
  fsync(*DAT_00015da8);
  return;
}


