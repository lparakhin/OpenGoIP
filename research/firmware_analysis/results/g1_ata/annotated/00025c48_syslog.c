/* 00025c48 syslog */

void syslog(int __pri,char *__fmt,...)

{
  char *pcVar1;
  int iVar2;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  ulong uVar3;
  char acStack_30 [16];
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = 0;
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  pcVar1 = (char *)FUN_00040e80(DAT_00025cf4 /* "CDR_INDEX" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
  }
  iVar2 = FUN_000446dc(uVar3,1000);
  pcVar1 = DAT_00025cfc;
  if (iVar2 != 0) {
    pcVar1 = DAT_00025cf8 /* "a+t" */;
  }
  __s = fopen(DAT_00025d00 /* "/tmp/cdr" */,pcVar1);
  vfprintf(__s,(char *)__pri,&pcStack_c);
  fclose(__s);
  sprintf(acStack_30,DAT_00025d04,uVar3 + 1);
  FUN_00040f18(DAT_00025cf4 /* "CDR_INDEX" */,acStack_30);
  return;
}


