/* FUNCTION syslog @ 0805f7e8 */

void syslog(int __pri,char *__fmt,...)

{
  char local_34 [32];
  time_t local_14;
  char **local_10;
  FILE *local_c;
  tm *local_8;
  
  local_14 = time((time_t *)0x0);
  local_8 = localtime(&local_14);
  sprintf(local_34,"log%04d%02d%02d",local_8->tm_year,local_8->tm_mon + 1,local_8->tm_mday);
  local_c = fopen(local_34,"a+t");
  local_10 = &__fmt;
  vfprintf(local_c,(char *)__pri,local_10);
  fclose(local_c);
  index_3141 = index_3141 + 1;
  return;
}



