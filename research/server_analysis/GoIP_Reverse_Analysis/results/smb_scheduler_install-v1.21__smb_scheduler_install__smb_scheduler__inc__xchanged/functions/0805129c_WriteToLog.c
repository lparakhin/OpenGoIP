/* FUNCTION WriteToLog @ 0805129c */

int WriteToLog(char *func,char *file,int line,char *fmt,...)

{
  char *pcVar1;
  undefined1 uStack00000014;
  char local_1056 [64];
  char local_1016 [4098];
  undefined1 *local_14;
  time_t local_10;
  tm *local_c;
  
                    /* Unresolved local var: time_t mytime@[???]
                       Unresolved local var: va_list ap@[???]
                       Unresolved local var: char[4098] buf@[???]
                       Unresolved local var: tm * l_time@[???]
                       Unresolved local var: char[64] filename@[???] */
  local_10 = time((time_t *)0x0);
  local_c = localtime(&local_10);
  local_14 = &uStack00000014;
  vsnprintf(local_1016,0x1001,fmt,local_14);
  pcVar1 = ctime(&local_10);
  fprintf(stderr,"%s(): %s: %d: %s: %s",func,file,line,local_1016,pcVar1);
  if (logfile != (char *)0x0) {
    snprintf(local_1056,0x40,"%s%04d%02d%02d",logfile,local_c->tm_year + 0x76c,local_c->tm_mon + 1,
             local_c->tm_mday);
    logp = (FILE *)fopen(local_1056,"a+");
    if (logp != (FILE *)0x0) {
      pcVar1 = ctime(&local_10);
      fprintf((FILE *)logp,"%s(): %s: %d: %s: %s",func,file,line,local_1016,pcVar1);
      fclose((FILE *)logp);
    }
  }
  return 0;
}



