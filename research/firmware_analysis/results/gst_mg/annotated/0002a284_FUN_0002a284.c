/* 0002a284 FUN_0002a284 */

char * FUN_0002a284(short *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if (*param_1 == 2) {
    pcVar1 = inet_ntop(2,param_1 + 2,DAT_0002a304,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0002a304, (param_1[1] & 0xffU) != 0 || (ushort)param_1[1] >> 8 != 0)) {
      snprintf(acStack_10,7,DAT_0002a308 /* ":%d" */);
      strcat(DAT_0002a304,acStack_10);
      pcVar1 = DAT_0002a304;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


