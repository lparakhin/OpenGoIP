/* 0003901c set_fw_flg */

void set_fw_flg(int param_1,uint param_2,int param_3)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  char acStack_48 [16];
  char acStack_38 [32];
  
  uVar2 = 0xf;
  __s = (char *)get_syscfg(DAT_000390bc /* LN%d_GFW */,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  if (param_3 == 0) {
    uVar3 = uVar2 & ~(param_2 & 0xff);
  }
  else {
    uVar3 = uVar2 | param_2 & 0xff;
  }
  sprintf(acStack_48,DAT_000390c0 /* 0x%x */,uVar3);
  sprintf(acStack_38,DAT_000390bc /* LN%d_GFW */,param_1 + 1);
  setsyscfg(acStack_38,acStack_48);
  return;
}


