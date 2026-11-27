/* 0001c9e8 syslog */

void syslog(int __pri,char *__fmt,...)

{
  tm *ptVar1;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  time_t local_3c;
  char acStack_38 [32];
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  local_3c = time((time_t *)0x0);
  ptVar1 = localtime(&local_3c);
  sprintf(acStack_38,DAT_0001ca78 /* "log%04d%02d%02d" */,ptVar1->tm_year,ptVar1->tm_mon + 1,ptVar1->tm_mday);
  __s = fopen(acStack_38,DAT_0001ca7c /* "a+t" */);
  vfprintf(__s,(char *)__pri,&pcStack_c);
  fclose(__s);
  *DAT_0001ca80 = *DAT_0001ca80 + 1;
  return;
}


