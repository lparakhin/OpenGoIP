/* 00016b44 syslog */

void syslog(int __pri,char *__fmt,...)

{
  byte *__nptr;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  byte *pbVar1;
  char acStack_34 [16];
  char **local_24;
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  __nptr = (byte *)FUN_00054aa0(DAT_00016c10 /* "CDR_INDEX" */);
  pbVar1 = __nptr;
  if (((__nptr == (byte *)0x0) || (pbVar1 = (byte *)(uint)*__nptr, pbVar1 == (byte *)0x0)) ||
     (pbVar1 = (byte *)strtoul((char *)__nptr,(char **)0x0,0), pbVar1 != DAT_00016c14)) {
    __s = fopen(DAT_00016c1c /* "/flash/callrecord_1" */,DAT_00016c24);
  }
  else {
    rename(DAT_00016c1c /* "/flash/callrecord_1" */,DAT_00016c18 /* "/flash/callrecord_0" */);
    __s = fopen(DAT_00016c1c /* "/flash/callrecord_1" */,DAT_00016c20);
    pbVar1 = (byte *)0x0;
  }
  if (__s != (FILE *)0x0) {
    local_24 = &pcStack_c;
    vfprintf(__s,(char *)__pri,local_24);
    fclose(__s);
    sprintf(acStack_34,DAT_00016c28,pbVar1 + 1);
    FUN_00054b2c(DAT_00016c10 /* "CDR_INDEX" */,acStack_34);
  }
  return;
}


