/* 0003b3b4 gsm_pdu_encode */

/* WARNING: Type propagation algorithm not settling */

void gsm_pdu_encode(byte *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,
                   int param_6)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  size_t sVar6;
  undefined1 *puVar7;
  uint uVar8;
  int local_30;
  uint local_2c [2];
  
  uVar8 = 0xff;
  local_2c[1] = 0;
  local_30 = 0x8c;
  local_2c[0] = param_2;
  pcVar2 = (char *)get_syscfg(DAT_0003b6c8 /* LINE%d_SMS_VALIDITY_TIME */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  puVar4 = DAT_0003b6cc;
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (uVar8 = atoi(pcVar2), 0xff < uVar8)) {
    uVar8 = 0xff;
  }
  memset(DAT_0003b6cc,0,DAT_0003b6d0);
  pcVar2 = (char *)get_syscfg(DAT_0003b6d4 /* LINE%d_SIM_SMSC */,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  if (((pcVar2 == (char *)0x0) || (iVar3 = atoi(pcVar2), iVar3 != 1)) ||
     ((param_6 == -0x1bc || (*(char *)(param_6 + 0x1bc) == '\0')))) {
    *puVar4 = 0;
    puVar4 = DAT_0003b6d8;
  }
  else {
    puVar4 = (undefined1 *)FUN_0003b090(DAT_0003b6cc,param_6 + 0x1bc,1,local_2c + 1);
  }
  pcVar2 = (char *)getsyscfg(DAT_0003b6dc /* SMS_DELIVER */);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003b6e0), iVar3 != 0)) {
    if (param_5 == 2) {
      uVar1 = 0x71;
    }
    else {
      uVar1 = 0x31;
    }
  }
  else if (param_5 == 2) {
    uVar1 = 0x51;
  }
  else {
    uVar1 = 0x11;
  }
  *puVar4 = uVar1;
  puVar4[1] = 0;
  puVar4 = (undefined1 *)FUN_0003b090(puVar4 + 2,param_3,0,0);
  puVar7 = puVar4 + 1;
  *puVar4 = 0;
  uVar1 = (undefined1)uVar8;
  if (param_4 == 3) {
    if (param_5 == 1) {
      uVar5 = 0x18;
    }
    else {
      uVar5 = 8;
    }
    *puVar7 = uVar5;
    puVar4[2] = uVar1;
    local_2c[0] = strlen((char *)param_1);
    uVar1 = utf8toucs2(param_1,local_2c,puVar4 + 4,&local_30);
    puVar4[3] = uVar1;
    puVar7 = puVar4 + (byte)puVar4[3] + 3;
    goto LAB_0003b6ac;
  }
  if (param_4 == 8) {
    if (param_5 == 1) {
      *puVar7 = 0x18;
    }
    if (param_5 != 1) {
      *puVar7 = 8;
    }
    puVar7 = puVar4 + 3;
    puVar4[2] = uVar1;
    if (0x8b < (int)local_2c[0]) {
      local_2c[0] = 0x8c;
    }
    puVar4[3] = (char)local_2c[0];
    memcpy(puVar4 + 4,param_1,local_2c[0]);
  }
  else {
    if (param_4 == 4) {
      if (param_5 == 1) {
        *puVar7 = 0x10;
      }
      if (param_5 != 1) {
        *puVar7 = 0;
      }
      puVar4[2] = uVar1;
      uVar8 = local_2c[0] & 7;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      sVar6 = uVar8 + ((int)(local_2c[0] * 7 + ((uint)((int)(local_2c[0] * 7) >> 0x1f) >> 0x1d)) >>
                      3);
      if (0x8b < (int)sVar6) {
        sVar6 = 0x8c;
      }
      puVar4[3] = (char)local_2c[0];
      puVar7 = puVar4 + sVar6 + 3;
      memcpy(puVar4 + 4,param_1,sVar6);
      goto LAB_0003b6ac;
    }
    if (param_4 != 1) goto LAB_0003b6ac;
    sVar6 = 0;
    if (param_5 == 2) {
      sVar6 = *param_1 + 1;
      local_2c[0] = local_2c[0] - sVar6;
      memcpy(puVar4 + 4,param_1,sVar6);
    }
    asciitobit7(param_1 + sVar6,local_2c,puVar7 + sVar6 + 3,&local_30,0);
    if (param_5 == 1) {
      *puVar7 = 0x10;
    }
    else {
      *puVar7 = 0;
    }
    puVar4[2] = uVar1;
    puVar4[3] = (char)local_2c[0] + (char)sVar6;
    puVar7 = puVar4 + 4;
    local_2c[0] = local_30 + sVar6;
  }
  puVar7 = puVar7 + local_2c[0];
LAB_0003b6ac:
  *DAT_0003b6e4 = puVar7 + (1 - (int)DAT_0003b6cc);
  return;
}


