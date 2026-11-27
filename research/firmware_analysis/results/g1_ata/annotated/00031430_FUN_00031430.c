/* 00031430 FUN_00031430 */

void FUN_00031430(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char *__s;
  undefined1 *puVar1;
  int iVar2;
  void *__src;
  undefined1 *puVar3;
  char *pcVar4;
  bool bVar5;
  size_t local_2c;
  int local_28;
  
  __s = DAT_000315f4;
  local_2c = 0;
  local_28 = 0xa0;
  memset(DAT_000315f4,0,DAT_000315f8);
  if (param_3 == 8) {
    local_2c = param_2 + param_5 * -0x86 + 0x86;
    if (0x85 < (int)local_2c) {
      local_2c = 0x86;
    }
    *__s = '\x05';
    __s[1] = '\0';
    __s[2] = '\x03';
    __s[3] = '\0';
    __s[4] = (char)param_4;
    __s[5] = (char)param_5;
    memcpy(__s + 6,(void *)(param_5 * 0x86 + param_1 + -0x86),local_2c);
    pcVar4 = __s + 6;
  }
  else if (param_3 == 1) {
    local_2c = param_2 + param_5 * -0x99 + 0x99;
    if (0x98 < (int)local_2c) {
      local_2c = 0x99;
    }
    __src = (void *)(param_5 * 0x99 + param_1 + -0x99);
    snprintf(__s,8,DAT_000315fc /* "(%2.2d/%2.2d)" */,param_5,param_4);
    memcpy(__s + 7,__src,local_2c);
    FUN_0003e1e4(0,DAT_00031604 /* "text_udh_encode" */,DAT_00031608 /* "pdu.c" */,DAT_0003160c,DAT_00031600 /* "udh:%s" */,__src);
    pcVar4 = __s + 7;
  }
  else {
    pcVar4 = __s;
    if (param_3 == 4) {
      local_28 = param_2 + param_5 * -0x99;
      iVar2 = local_28 + 0x99;
      bVar5 = local_28 < 0;
      local_2c = 0x8c;
      if (iVar2 < 0x9a) {
        local_28 = local_28 + 0xa0;
      }
      if (iVar2 != 0x99 && bVar5 == SBORROW4(iVar2,0x99)) {
        local_28 = 0xa0;
      }
      *__s = '\x05';
      puVar1 = DAT_00031610;
      puVar3 = DAT_00031610 + 1;
      *DAT_00031610 = 0;
      *puVar3 = 3;
      puVar1[2] = 0;
      puVar1[3] = (char)param_4;
      pcVar4 = puVar1 + 5;
      puVar1[4] = (char)param_5;
      FUN_0002f294(param_1 + param_5 * 0x99 + -0x99,&local_28,pcVar4,&local_2c,param_5,0);
    }
  }
  *DAT_00031614 = pcVar4 + (local_2c - (int)__s);
  return;
}


