/* 0000fd10 FUN_0000fd10 */

void FUN_0000fd10(undefined4 param_1,char *param_2,int param_3)

{
  int local_3c;
  tm tStack_38;
  
  local_3c = param_3;
  if (param_3 == 0) {
    local_3c = time((time_t *)0x0);
  }
  gmtime_r(&local_3c,&tStack_38);
  strftime(param_2,0x28,DAT_0000fd5c /* "%a, %d %b %Y %T GMT" */,&tStack_38);
  return;
}


