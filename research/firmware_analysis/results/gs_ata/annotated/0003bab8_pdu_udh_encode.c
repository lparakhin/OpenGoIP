/* 0003bab8 pdu_udh_encode */

void pdu_udh_encode(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                   int param_6,int param_7,int param_8)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *__dest;
  uint uVar5;
  bool bVar6;
  int local_2c;
  size_t local_28;
  
  uVar5 = 0xff;
  local_28 = 0;
  local_2c = 0xa0;
  pcVar1 = (char *)get_syscfg(DAT_0003bdb0 /* LINE%d_SMS_VALIDITY_TIME */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
  puVar3 = DAT_0003bdb4;
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (uVar5 = atoi(pcVar1), 0xff < uVar5)) {
    uVar5 = 0xff;
  }
  memset(DAT_0003bdb4,0,DAT_0003bdb8);
  pcVar1 = (char *)get_syscfg(DAT_0003bdbc /* LINE%d_SIM_SMSC */,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
  if (((pcVar1 == (char *)0x0) || (iVar2 = atoi(pcVar1), iVar2 != 1)) ||
     ((param_8 == -0x1bc || (*(char *)(param_8 + 0x1bc) == '\0')))) {
    *puVar3 = 0;
    puVar3 = DAT_0003bdc0;
  }
  else {
    puVar3 = (undefined1 *)FUN_0003b090(DAT_0003bdb4,param_8 + 0x1bc,1,0);
  }
  pcVar1 = (char *)getsyscfg(DAT_0003bdc4 /* SMS_DELIVER */);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0003bdc8), iVar2 != 0)) {
    uVar4 = 0x71;
  }
  else {
    uVar4 = 0x51;
  }
  *puVar3 = uVar4;
  puVar3[1] = 0;
  puVar3 = (undefined1 *)FUN_0003b090(puVar3 + 2,param_3,0,0);
  __dest = puVar3 + 1;
  *puVar3 = 0;
  if (param_4 == 8) {
    if (param_7 == 1) {
      *__dest = 0x18;
    }
    local_28 = param_2 + param_6 * -0x86 + 0x86;
    if (param_7 != 1) {
      *__dest = 8;
    }
    if (0x85 < (int)local_28) {
      local_28 = 0x86;
    }
    puVar3[2] = (char)uVar5;
    puVar3[3] = (char)local_28 + '\x06';
    puVar3[4] = 5;
    puVar3[5] = 0;
    puVar3[6] = 3;
    if ((param_6 == 1) &&
       (iVar2 = *(int *)(param_8 + 0x8dc), *(int *)(param_8 + 0x8dc) = iVar2 + 1, 0xff < iVar2)) {
      *(undefined4 *)(param_8 + 0x8dc) = 0;
    }
    puVar3[7] = *(undefined1 *)(param_8 + 0x8dc);
    puVar3[8] = param_5;
    __dest = puVar3 + 10;
    puVar3[9] = (char)param_6;
    memcpy(__dest,(void *)(param_1 + param_6 * 0x86 + -0x86),local_28);
  }
  else if (param_4 == 4) {
    if (param_7 == 1) {
      *__dest = 0x10;
    }
    param_2 = param_2 + param_6 * -0x99;
    iVar2 = param_2 + 0x99;
    if (param_7 != 1) {
      *__dest = 0;
    }
    bVar6 = param_2 < 0;
    if (iVar2 < 0x9a) {
      param_2 = param_2 + 0xa0;
    }
    if (iVar2 != 0x99 && bVar6 == SBORROW4(iVar2,0x99)) {
      param_2 = 0xa0;
    }
    puVar3[2] = (char)uVar5;
    local_28 = 0x86;
    local_2c._0_1_ = (undefined1)param_2;
    puVar3[3] = (undefined1)local_2c;
    puVar3[4] = 5;
    puVar3[5] = 0;
    puVar3[6] = 3;
    if ((param_6 == 1) &&
       (iVar2 = *(int *)(param_8 + 0x8dc), *(int *)(param_8 + 0x8dc) = iVar2 + 1, 0xff < iVar2)) {
      *(undefined4 *)(param_8 + 0x8dc) = 0;
    }
    puVar3[7] = *(undefined1 *)(param_8 + 0x8dc);
    puVar3[8] = param_5;
    __dest = puVar3 + 10;
    puVar3[9] = (char)param_6;
    local_2c = param_2 + -7;
    asciitobit7(param_1 + param_6 * 0x99 + -0x99,&local_2c,__dest,&local_28,param_6);
  }
  *DAT_0003bdcc = __dest + (local_28 - (int)DAT_0003bdb4);
  return;
}


