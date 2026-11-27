/* 0000ff7c FUN_0000ff7c */

char * FUN_0000ff7c(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0000ffec,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000ffec, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_0000fff0 /* ":%d" */);
      strcat(DAT_0000ffec,(char *)&psStack_10);
      pcVar1 = DAT_0000ffec;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


