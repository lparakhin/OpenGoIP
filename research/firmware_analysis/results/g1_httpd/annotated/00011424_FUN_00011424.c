/* 00011424 FUN_00011424 */

char * FUN_00011424(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t tStack_3c;
  tm tStack_38;
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_00011498 /* "gettime" */,7);
    param_2 = (char *)0x0;
    if (iVar1 == 0) {
      time(&tStack_3c);
      gmtime_r(&tStack_3c,&tStack_38);
      strftime(DAT_0001149c,0x18,DAT_000114a0 /* "%G:%j:%H:%M:%S:" */,&tStack_38);
      param_2 = DAT_0001149c;
    }
  }
  return param_2;
}


