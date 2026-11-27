/* 0004098c FUN_0004098c */

char * FUN_0004098c(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_00040a18,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_00040a18, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_00040a1c /* ":%d" */);
      strcat(DAT_00040a18,acStack_10);
      pcVar1 = DAT_00040a18;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


