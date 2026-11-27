/* FUNCTION write_log @ 0805b85e */

void write_log(int param_1,int param_2)

{
  char *__fmt;
  time_t local_94;
  char local_90 [128];
  tm *local_10;
  
  memset(local_90,0,0x80);
  local_94 = time((time_t *)0x0);
  local_10 = localtime(&local_94);
  __fmt = "SIM%d call_time=%d %02d-%02d %02d:%02d:%02d\n";
  sprintf(local_90,"SIM%d call_time=%d %02d-%02d %02d:%02d:%02d\n",param_1,param_2,
          local_10->tm_mon + 1,local_10->tm_mday,local_10->tm_hour,local_10->tm_min,local_10->tm_sec
         );
  syslog((int)local_90,__fmt);
  return;
}



