/* 00017e14 flush_log_msg */

void flush_log_msg(void)

{
  fsync(*DAT_00017e30);
  return;
}


