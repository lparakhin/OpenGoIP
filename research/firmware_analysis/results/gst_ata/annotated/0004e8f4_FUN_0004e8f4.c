/* 0004e8f4 FUN_0004e8f4 */

undefined4 FUN_0004e8f4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  size_t sVar2;
  byte *__src;
  byte bVar3;
  uint uVar4;
  uint unaff_r4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int local_b0;
  char *pcStack_ac;
  char local_a8;
  undefined1 local_a7;
  char local_a6 [130];
  
  iVar5 = *param_3;
  if (iVar5 == 1) {
    pcVar6 = (char *)param_3[3];
    if (pcVar6 != (char *)0x0) {
      sVar2 = strlen(pcVar6);
      if (sVar2 < 0x40) {
        strcpy(&local_a8,pcVar6);
        pcVar6 = (char *)strlen(pcVar6);
      }
      else {
        pcVar6 = (char *)0x0;
      }
    }
    goto LAB_0004ecec;
  }
  if (2 < iVar5 - 2U) {
    if (iVar5 == 5) {
      local_a8 = -0x7e;
      local_a7 = 3;
      local_a6[0] = '\v';
      local_a6[1] = 1;
      local_a6[2] = 0xff;
      local_a6[3] = FUN_0004df90(&local_a8,5);
      local_a6[4] = 0;
      pcVar6 = (char *)0x6;
    }
    else {
      if (iVar5 != 6) {
        return 0xffffffff;
      }
      local_a8 = -0x7e;
      local_a7 = 3;
      local_a6[0] = '\v';
      local_a6[1] = 1;
      local_a6[2] = 0;
      local_a6[3] = FUN_0004df90(&local_a8,5);
      local_a6[4] = 0;
      pcVar6 = (char *)0x6;
    }
    goto LAB_0004ecec;
  }
  if (param_3[1] == 0) {
    pcVar7 = (char *)param_3[3];
    if (pcVar7 == (char *)0x0) {
      return 0xffffffff;
    }
    local_a8 = '\x04';
    pcVar6 = (char *)param_3[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = local_a6;
      iVar5 = 0;
    }
    else {
      sVar2 = strlen(pcVar6);
      if ((sVar2 & 0xff) == 8) {
        strcpy(local_a6,pcVar6);
        pcVar6 = local_a6 + 8;
        iVar5 = 8;
      }
      else {
        pcVar6 = local_a6;
        iVar5 = 0;
      }
    }
    sVar2 = strlen(pcVar7);
    unaff_r4 = sVar2 & 0xff;
    if (unaff_r4 < 0x24) {
      strcpy(pcVar6,pcVar7);
      pcVar6 = pcVar6 + unaff_r4;
LAB_0004ec2c:
      iVar5 = iVar5 + unaff_r4;
    }
  }
  else {
    local_a8 = -0x80;
    pcVar6 = (char *)param_3[2];
    if (pcVar6 == (char *)0x0) {
      pcVar6 = local_a6;
      iVar5 = 0;
    }
    else {
      sVar2 = strlen(pcVar6);
      if (sVar2 == 8) {
        local_a6[1] = 8;
        local_a6[0] = '\x01';
        strcpy(local_a6 + 2,pcVar6);
        pcVar6 = local_a6 + 10;
        iVar5 = 10;
      }
      else {
        pcVar6 = local_a6;
        iVar5 = 0;
      }
    }
    bVar3 = *(byte *)(param_3 + 4);
    if (bVar3 - 0x4f < 2) {
      *pcVar6 = '\x04';
      pcVar6[1] = '\x01';
LAB_0004eac8:
      pcVar6[2] = bVar3;
      iVar5 = iVar5 + 3;
      pcVar6 = pcVar6 + 3;
    }
    else {
      pcVar7 = (char *)param_3[3];
      if (pcVar7 == (char *)0x0) {
LAB_0004eab0:
        *pcVar6 = '\x04';
        pcVar6[1] = '\x01';
        bVar3 = 0x4f;
        goto LAB_0004eac8;
      }
      sVar2 = strlen(pcVar7);
      unaff_r4 = sVar2 & 0xff;
      if (0x23 < unaff_r4) goto LAB_0004eab0;
      *pcVar6 = '\x02';
      pcVar6[1] = (char)sVar2;
      strcpy(pcVar6 + 2,pcVar7);
      pcVar6 = pcVar6 + 2 + unaff_r4;
      iVar5 = iVar5 + 2 + unaff_r4;
    }
    bVar3 = *(byte *)(param_3 + 6);
    if (bVar3 - 0x4f < 2) {
      *pcVar6 = '\b';
      pcVar6[1] = '\x01';
      pcVar6[2] = bVar3;
LAB_0004eb40:
      pcVar6 = pcVar6 + 3;
      iVar5 = iVar5 + 3;
    }
    else {
      __src = (byte *)param_3[5];
      if ((__src != (byte *)0x0) && (unaff_r4 = (uint)*__src, unaff_r4 != 0)) {
        *pcVar6 = '\a';
        unaff_r4 = 1;
        pcVar6[1] = '\x01';
        strcpy(pcVar6 + 2,(char *)__src);
        goto LAB_0004eb40;
      }
    }
    cVar1 = *(char *)((int)param_3 + 0x19);
    if (cVar1 != '\0') {
      *pcVar6 = '\x11';
      pcVar6[1] = '\x01';
      iVar5 = iVar5 + 3;
      pcVar6[2] = cVar1;
      pcVar6 = pcVar6 + 3;
    }
    cVar1 = *(char *)((int)param_3 + 0x1a);
    if (cVar1 != '\0') {
      *pcVar6 = '\x11';
      pcVar6[1] = '\x01';
      iVar5 = iVar5 + 3;
      pcVar6[2] = cVar1;
      pcVar6 = pcVar6 + 3;
    }
    pcVar7 = (char *)param_3[7];
    if (pcVar7 != (char *)0x0) {
      sVar2 = strlen(pcVar7);
      unaff_r4 = sVar2 & 0xff;
      if (unaff_r4 < 0x24) {
        *pcVar6 = '\x12';
        pcVar6[1] = (char)sVar2;
        strcpy(pcVar6 + 2,pcVar7);
        pcVar6 = pcVar6 + 2 + unaff_r4;
        iVar5 = iVar5 + 2 + unaff_r4;
      }
    }
    pcVar7 = (char *)param_3[8];
    if ((pcVar7 != (char *)0x0) && (sVar2 = strlen(pcVar7), sVar2 < 0x24)) {
      *pcVar6 = '\x1a';
      pcVar6[1] = (char)unaff_r4;
      strcpy(pcVar6 + 2,pcVar7);
      pcVar6 = pcVar6 + 2 + unaff_r4;
      iVar5 = iVar5 + 2;
      goto LAB_0004ec2c;
    }
  }
  local_a7 = (undefined1)iVar5;
  cVar1 = FUN_0004df90(&local_a8,iVar5 + 2U & 0xff);
  *pcVar6 = cVar1;
  pcVar6[1] = '\0';
  pcVar6 = (char *)(iVar5 + 3);
LAB_0004ecec:
  local_b0 = *param_3;
  for (uVar4 = 0; (int)uVar4 < (int)pcVar6; uVar4 = uVar4 + 1 & 0xff) {
  }
  pcStack_ac = pcVar6;
  iVar5 = FUN_0004e874(param_1,param_2,&local_b0);
  if (iVar5 != 0) {
    puts(DAT_0004ed38 /* "Warning in sys_set_hw_cid(), fail. Check CID content. " */);
    return 0xffffffff;
  }
  return 0;
}


