/* 0000f220 FUN_0000f220 */

void FUN_0000f220(undefined4 param_1,char *param_2,int param_3)

{
  int local_44 [2];
  tm tStack_3c;
  
  local_44[0] = param_3;
  if (param_3 == 0) {
    local_44[0] = time((time_t *)0x0);
  }
  gmtime_r(local_44,&tStack_3c);
  strftime(param_2,0x28,DAT_0000f26c /* "%a, %d %b %Y %T GMT" */,&tStack_3c);
  return;
}


