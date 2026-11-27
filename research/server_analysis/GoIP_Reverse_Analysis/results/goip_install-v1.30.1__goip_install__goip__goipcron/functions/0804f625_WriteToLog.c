/* FUNCTION WriteToLog @ 0804f625 */

undefined4 WriteToLog(char *param_1,undefined1 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_2818;
  time_t local_2810;
  char local_280c [10240];
  undefined1 *local_c;
  FILE *local_8;
  
  memset(local_280c,0,0x2800);
  local_c = &param_2;
  vsnprintf(local_280c,0x2800,param_1,local_c);
  local_2810 = time((time_t *)0x0);
  pcVar1 = ctime(&local_2810);
  fprintf(stderr,"%s %s",local_280c,pcVar1);
  iVar2 = get_file_size_by_stat(logfile);
  if (iVar2 < 0x5f5e101) {
    local_8 = fopen(logfile,"a+");
  }
  else {
    rename(logfile,"dopost0.log");
    local_8 = fopen(logfile,"w+");
  }
  if (local_8 == (FILE *)0x0) {
    pcVar1 = ctime(&local_2810);
    fprintf(stderr,"%s %s",local_280c,pcVar1);
    local_2818 = 0xffffffff;
  }
  else {
    pcVar1 = ctime(&local_2810);
    fprintf(local_8,"%s %s",local_280c,pcVar1);
    fclose(local_8);
    local_2818 = 0;
  }
  return local_2818;
}



