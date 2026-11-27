/* 00043564 FUN_00043564 */

void FUN_00043564(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char *__s;
  int iVar2;
  void *__src;
  int iVar3;
  int local_30;
  size_t local_2c [2];
  char *pcVar1;
  
  __s = DAT_00043700;
  iVar3 = 0xa0;
  local_2c[0] = 0;
  local_30 = 0xa0;
  memset(DAT_00043700,0,DAT_00043704);
  pcVar1 = DAT_00043700;
  if (param_3 == 8) {
    local_2c[0] = param_5 * -0x86 + param_2 + 0x86;
    *__s = '\x05';
    __s[5] = (char)param_5;
    if (0x85 < (int)local_2c[0]) {
      local_2c[0] = 0x86;
    }
    __s[2] = '\x03';
    __s[4] = (char)param_4;
    memcpy(__s + 6,(void *)((param_5 + -1) * 0x86 + param_1),local_2c[0]);
    pcVar1 = __s;
  }
  else {
    if (param_3 == 1) {
      local_2c[0] = param_5 * -0x99 + param_2 + 0x99;
      if (0x98 < (int)local_2c[0]) {
        local_2c[0] = 0x99;
      }
      snprintf(__s,8,DAT_00043708 /* "(%2.2d/%2.2d)" */,param_5,param_4);
      __src = (void *)((param_5 + -1) * 0x99 + param_1);
      memcpy(__s + 7,__src,local_2c[0]);
      __s = __s + 7;
      FUN_000520dc(0,DAT_00043710 /* "text_udh_encode" */,DAT_00043714 /* "pdu.c" */,DAT_00043718,DAT_0004370c /* "udh:%s" */,__src);
      goto LAB_000436e0;
    }
    if (param_3 != 4) goto LAB_000436e0;
    iVar2 = param_5 * -0x99 + param_2 + 0x99;
    local_2c[0] = 0x8c;
    *DAT_00043700 = '\x05';
    pcVar1[2] = '\x03';
    pcVar1[4] = (char)param_4;
    pcVar1[5] = (char)param_5;
    if (iVar2 < 0x9a) {
      iVar3 = iVar2 + 7;
    }
    local_30 = iVar3;
    FUN_0004181c((param_5 + -1) * 0x99 + param_1,&local_30,pcVar1 + 6,local_2c,param_5,0);
  }
  __s = pcVar1 + 6;
LAB_000436e0:
  *DAT_0004371c = __s + (local_2c[0] - (int)DAT_00043700);
  return;
}


