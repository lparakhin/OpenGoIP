/* FUNCTION WriteToLog @ 00404470 */

undefined8 WriteToLog(char *param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  time_t local_18;
  FILE *local_10;
  
  local_18 = time((time_t *)0x0);
  pcVar1 = ctime(&local_18);
  fprintf(stderr,"%s %s",param_1,pcVar1);
  local_10 = fopen(logfile,"a+");
  if (local_10 == (FILE *)0x0) {
    pcVar1 = ctime(&local_18);
    fprintf(stderr,"%s %s",param_1,pcVar1);
    uVar2 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_18);
    fprintf(local_10,"%s %s",param_1,pcVar1);
    fclose(local_10);
    uVar2 = 0;
  }
  return uVar2;
}



