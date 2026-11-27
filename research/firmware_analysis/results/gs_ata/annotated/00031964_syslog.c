/* 00031964 syslog */

void syslog(int __pri,char *__fmt,...)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  ulong uVar4;
  char acStack_30 [16];
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  pcVar1 = (char *)getsyscfg(DAT_00031a1c /* CDR_INDEX */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
  }
  iVar3 = __modsi3(uVar4,1000);
  pcVar1 = DAT_00031a24;
  if (iVar3 != 0) {
    pcVar1 = DAT_00031a20 /* a+t */;
  }
  __s = fopen(DAT_00031a28 /* /tmp/cdr */,pcVar1);
  vfprintf(__s,(char *)__pri,&pcStack_c);
  fclose(__s);
  sprintf(acStack_30,DAT_00031a2c,uVar4 + 1);
  setsyscfg(DAT_00031a1c /* CDR_INDEX */,acStack_30);
  return;
}


