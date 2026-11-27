/* 000185b4 FUN_000185b4 */

char * FUN_000185b4(undefined4 param_1,char *param_2)

{
  int iVar1;
  time_t atStack_40 [10];
  
  if (param_2 != (char *)0x0) {
    iVar1 = strncmp(param_2,DAT_000185e8 /* gettime */,7);
    if (iVar1 == 0) {
      time(atStack_40);
      gmtime_r(atStack_40,(tm *)(atStack_40 + 1));
      param_2 = DAT_00018628;
      strftime(DAT_00018628,0x18,DAT_0001862c /* %G:%j:%H:%M:%S: */,(tm *)(atStack_40 + 1));
    }
    else {
      param_2 = (char *)0x0;
    }
  }
  return param_2;
}


