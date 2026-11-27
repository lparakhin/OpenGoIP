/* 0003b6e8 cdma_pdu_encode */

byte * cdma_pdu_encode(char *param_1,size_t param_2,char *param_3,int param_4)

{
  undefined1 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  tm *ptVar8;
  size_t __n;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 local_30;
  size_t local_2c;
  time_t local_28;
  
  local_30 = 0x8c;
  local_2c = param_2;
  local_28 = time((time_t *)0x0);
  ptVar8 = localtime(&local_28);
  uVar1 = DAT_0003ba84 /* CHECK POINT */;
  __s = DAT_0003ba80;
  __debug_log(3,DAT_0003ba8c /* cdma_pdu_encode */,DAT_0003ba90 /* pdu.c */,DAT_0003ba88,DAT_0003ba84 /* CHECK POINT */);
  memset(__s,0,DAT_0003ba94);
  __n = strlen(param_3);
  *__s = (char)__n;
  strncat(__s + 1,param_3,__n);
  iVar13 = ptVar8->tm_year + -100;
  cVar5 = __divsi3(iVar13,10);
  cVar6 = __modsi3(iVar13,10);
  pcVar14 = __s + 1 + __n;
  *pcVar14 = cVar5 * '\x10' + cVar6;
  pcVar15 = pcVar14 + 1;
  *pcVar15 = (char)ptVar8->tm_mon + '\x01';
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 2;
  *pcVar15 = (char)ptVar8->tm_mday;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 3;
  *pcVar15 = (char)ptVar8->tm_hour;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 4;
  *pcVar15 = (char)ptVar8->tm_min;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 5;
  *pcVar15 = (char)ptVar8->tm_sec;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  uVar2 = DAT_0003ba98 /* %d %d %d %d %d %d */;
  *pcVar15 = cVar6 * '\x10' + cVar5;
  iVar13 = ptVar8->tm_year + -100;
  iVar9 = ptVar8->tm_mon;
  iVar10 = ptVar8->tm_mday;
  iVar11 = ptVar8->tm_hour;
  iVar12 = ptVar8->tm_min;
  iVar17 = ptVar8->tm_sec;
  __debug_log(4,DAT_0003ba8c /* cdma_pdu_encode */,DAT_0003ba90 /* pdu.c */,DAT_0003ba9c,uVar2,iVar13,iVar9,iVar10,iVar11,iVar12,
              iVar17);
  pcVar15 = pcVar14 + 7;
  pcVar14[6] = '\x01';
  pcVar14[8] = '\0';
  pcVar14[9] = '\0';
  pcVar14[10] = '\0';
  pcVar14[0xb] = '\0';
  pcVar14[0xc] = '\x01';
  pbVar16 = (byte *)(pcVar14 + 0xe);
  pcVar14[0xd] = '\0';
  uVar4 = DAT_0003baa8;
  uVar3 = DAT_0003ba90 /* pdu.c */;
  uVar2 = DAT_0003ba8c /* cdma_pdu_encode */;
  if (param_4 == 3) {
    *pcVar15 = '\x06';
    __debug_log(3,uVar2,uVar3,0x33c,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    local_2c = strlen(param_1);
    bVar7 = utf8toucs2(param_1,&local_2c,pcVar14 + 0xf,&local_30);
    *pbVar16 = bVar7;
    local_2c = (size_t)*pbVar16;
    pbVar16 = pbVar16 + local_2c;
  }
  else if (param_4 == 8) {
    *pcVar15 = '\x06';
    __debug_log(3,uVar2,uVar3,0x344,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    if (0x8b < (int)local_2c) {
      local_2c = 0x8c;
    }
    *pbVar16 = (byte)local_2c;
    memcpy(pcVar14 + 0xf,param_1,local_2c);
    pbVar16 = pbVar16 + local_2c;
    __debug_log(4,DAT_0003ba8c /* cdma_pdu_encode */,DAT_0003ba90 /* pdu.c */,DAT_0003baa4,DAT_0003baa0 /* len:%d */,local_2c,iVar9,iVar10,iVar11,
                iVar12,iVar17);
  }
  else {
    *pcVar15 = '\x01';
    __debug_log(3,uVar2,uVar3,uVar4,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    *pbVar16 = (byte)local_2c;
    memcpy(pcVar14 + 0xf,param_1,local_2c);
    pbVar16 = pbVar16 + local_2c;
  }
  pbVar16 = pbVar16 + (1 - (int)DAT_0003ba80);
  *DAT_0003baac = pbVar16;
  __debug_log(4,DAT_0003ba8c /* cdma_pdu_encode */,DAT_0003ba90 /* pdu.c */,DAT_0003bab4,DAT_0003bab0 /* pdulen:%d */,pbVar16,iVar9,iVar10,iVar11,
              iVar12,iVar17);
  return pbVar16;
}


