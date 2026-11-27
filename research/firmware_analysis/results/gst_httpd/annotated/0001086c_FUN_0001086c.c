/* 0001086c FUN_0001086c */

char * FUN_0001086c(undefined4 param_1,char *param_2)

{
  int iVar1;
  tm tStack_40;
  time_t atStack_14 [2];
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_000108d0 /* "gettime" */,7);
    if (iVar1 == 0) {
      time(atStack_14);
      gmtime_r(atStack_14,&tStack_40);
      strftime(DAT_000108d4,0x18,DAT_000108d8 /* "%G:%j:%H:%M:%S:" */,&tStack_40);
      param_2 = DAT_000108d4;
    }
    else {
      param_2 = (char *)0x0;
    }
  }
  return param_2;
}


