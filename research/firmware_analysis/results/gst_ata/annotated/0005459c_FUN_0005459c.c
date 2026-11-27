/* 0005459c FUN_0005459c */

char * FUN_0005459c(short *param_1,undefined4 param_2)

{
  char *pcVar1;
  short *psStack_10;
  undefined4 uStack_c;
  
  if (*param_1 == 2) {
    psStack_10 = param_1;
    uStack_c = param_2;
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0005460c,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0005460c, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf((char *)&psStack_10,7,DAT_00054610 /* ":%d" */);
      strcat(DAT_0005460c,(char *)&psStack_10);
      pcVar1 = DAT_0005460c;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


