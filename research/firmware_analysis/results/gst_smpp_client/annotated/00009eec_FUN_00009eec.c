/* 00009eec FUN_00009eec */

undefined4
FUN_00009eec(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  size_t sVar7;
  size_t sVar8;
  undefined4 uVar9;
  uint uVar10;
  ushort uVar11;
  char *__s;
  char cVar12;
  char *pcVar13;
  char *__s_00;
  char cVar14;
  uint uVar15;
  bool bVar16;
  
  sVar7 = strlen(param_2);
  cVar1 = param_2[sVar7 + 1];
  param_2 = param_2 + sVar7 + 3;
  sVar7 = strlen(param_2);
  cVar2 = param_2[sVar7 + 1];
  cVar3 = param_2[sVar7 + 2];
  __s_00 = param_2 + sVar7 + 3;
  sVar7 = strlen(__s_00);
  bVar4 = __s_00[sVar7 + 1];
  bVar16 = (bVar4 & 0x40) != 0;
  sVar8 = strlen(__s_00 + sVar7 + 4);
  __s = __s_00 + sVar7 + 4 + sVar8 + 1;
  sVar7 = strlen(__s);
  cVar5 = __s[sVar7 + 1];
  cVar6 = __s[sVar7 + 3];
  uVar11 = (ushort)(byte)__s[sVar7 + 5];
  pcVar13 = __s + sVar7 + 6;
  if (uVar11 == 0) {
    if (DAT_0000a148 !=
        ((*(ushort *)(__s + sVar7 + 6) & 0xff) << 8 | (uint)(*(ushort *)(__s + sVar7 + 6) >> 8))) {
      if (*DAT_0000a14c != 0) {
        FUN_0000dba4(0,DAT_0000a154 /* "decode_sub_sm" */,DAT_0000a158 /* "client.c" */,DAT_0000a164,DAT_0000a160 /* "no find payload" */);
      }
      return 0xfffffffe;
    }
    uVar11 = *(ushort *)(__s + sVar7 + 8) << 8 | *(ushort *)(__s + sVar7 + 8) >> 8;
    pcVar13 = __s + sVar7 + 10;
    if (*DAT_0000a14c != 0) {
      FUN_0000dba4(0,DAT_0000a154 /* "decode_sub_sm" */,DAT_0000a158 /* "client.c" */,DAT_0000a15c,DAT_0000a150 /* "payload:%d, %s" */,uVar11,pcVar13);
    }
  }
  else if (bVar16) {
    uVar10 = (uint)(byte)__s[sVar7 + 6];
    uVar15 = (uint)(byte)pcVar13[uVar10 - 2];
    cVar12 = pcVar13[uVar10 - 1];
    cVar14 = pcVar13[uVar10];
    goto LAB_0000a088;
  }
  cVar12 = '\0';
  uVar15 = 0xffffffff;
  cVar14 = cVar12;
LAB_0000a088:
  if (*DAT_0000a14c != 0) {
    FUN_0000dba4(0,DAT_0000a154 /* "decode_sub_sm" */,DAT_0000a158 /* "client.c" */,DAT_0000a16c,DAT_0000a168 /* "src:%s, dest_addr_ton:%x, dest_addr_npi:%x, des:%s, code:%x, len:%u, msg:%s, registered_deli:%x, esm_class:%x" */,param_2,cVar2,cVar3,__s_00,
                 cVar6,uVar11,pcVar13,cVar5,bVar4);
  }
  uVar9 = FUN_00009704(param_1,cVar5,param_4,cVar2,__s_00,cVar6,uVar11,pcVar13,param_5,cVar1,param_2
                       ,bVar16,uVar15,cVar14,cVar12);
  return uVar9;
}


