/* 0000f630 FUN_0000f630 */

char * FUN_0000f630(uint *param_1)

{
  char *pcVar1;
  char acStack_10 [8];
  
  if ((*param_1 & 0xffff) == 2) {
    pcVar1 = inet_ntop(2,param_1 + 1,DAT_0000f6bc,0x80);
    if ((pcVar1 != (char *)0x0) &&
       (pcVar1 = DAT_0000f6bc, ((*param_1 & 0xffff0000) >> 8 & 0xff00) != 0 || *param_1 >> 0x18 != 0
       )) {
      snprintf(acStack_10,7,DAT_0000f6c0 /* ":%d" */);
      strcat(DAT_0000f6bc,acStack_10);
      pcVar1 = DAT_0000f6bc;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


