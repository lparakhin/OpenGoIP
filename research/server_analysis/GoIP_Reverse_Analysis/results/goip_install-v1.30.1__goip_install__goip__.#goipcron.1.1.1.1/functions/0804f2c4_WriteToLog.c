/* FUNCTION WriteToLog @ 0804f2c4 */

undefined4 WriteToLog(char *param_1)

{
  char *pcVar1;
  undefined4 local_18;
  time_t local_c;
  FILE *local_8;
  
  local_c = time((time_t *)0x0);
  local_8 = fopen(logfile,"a+");
  if (local_8 == (FILE *)0x0) {
    pcVar1 = ctime(&local_c);
    fprintf(stderr,"%s %s",param_1,pcVar1);
    local_18 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_c);
    fprintf(local_8,"%s %s",param_1,pcVar1);
    fclose(local_8);
    local_18 = 0;
  }
  return local_18;
}



