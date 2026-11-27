/* FUNCTION _WriteToLog @ 00401290 */

undefined4 _WriteToLog(void)

{
  char *param3;
  time_t tVar1;
  char *in_stack_00000004;
  undefined4 local_10;
  undefined4 local_c;
  FILE *local_8;
  
  local_8 = (FILE *)fopen(PTR_s_goipsms_log_00408000,"a+");
  if (local_8 == (FILE *)0x0) {
    _OutputDebugStringA_4("Log file open failed.");
    local_10 = 0xffffffff;
  }
  else {
    tVar1 = time((time_t *)0x0);
    local_c = (undefined4)tVar1;
    param3 = (char *)ctime((time_t *)&local_c);
    fprintf(local_8,"%s %s",in_stack_00000004,param3);
    fclose(local_8);
    local_10 = 0;
  }
  return local_10;
}



