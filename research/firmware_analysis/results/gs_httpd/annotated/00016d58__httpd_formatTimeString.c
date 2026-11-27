/* 00016d58 _httpd_formatTimeString */

void _httpd_formatTimeString(undefined4 param_1,char *param_2,int param_3)

{
  int local_40 [10];
  
  local_40[0] = param_3;
  if (param_3 == 0) {
    local_40[0] = time((time_t *)0x0);
  }
  gmtime_r(local_40,(tm *)(local_40 + 1));
  strftime(param_2,0x28,DAT_00016da8 /* %a, %d %b %Y %T GMT */,(tm *)(local_40 + 1));
  return;
}


