/* 00009c60 FUN_00009c60 */

undefined4
FUN_00009c60(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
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
  char *pcVar11;
  ushort uVar12;
  char *__s;
  char *__s_00;
  uint uVar13;
  char cVar14;
  char cVar15;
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
  uVar12 = (ushort)(byte)__s[sVar7 + 5];
  pcVar11 = __s + sVar7 + 6;
  if (uVar12 == 0) {
    if (DAT_00009e64 !=
        ((*(ushort *)(__s + sVar7 + 6) & 0xff) << 8 | (uint)(*(ushort *)(__s + sVar7 + 6) >> 8))) {
      return 0xfffffffe;
    }
    pcVar11 = __s + sVar7 + 10;
    uVar12 = *(ushort *)(__s + sVar7 + 8) << 8 | *(ushort *)(__s + sVar7 + 8) >> 8;
    FUN_0000cffc(0,DAT_00009e6c /* "decode_sub_sm" */,DAT_00009e70 /* "smpp_api.c" */,DAT_00009e74,DAT_00009e68 /* "payload:%d, %s" */,uVar12,pcVar11);
  }
  else if (bVar16) {
    uVar10 = (uint)(byte)__s[sVar7 + 6];
    uVar13 = (uint)(byte)pcVar11[uVar10 - 2];
    cVar14 = pcVar11[uVar10 - 1];
    cVar15 = pcVar11[uVar10];
    goto LAB_00009dbc;
  }
  cVar14 = '\0';
  uVar13 = 0xffffffff;
  cVar15 = cVar14;
LAB_00009dbc:
  FUN_0000cffc(0,DAT_00009e6c /* "decode_sub_sm" */,DAT_00009e70 /* "smpp_api.c" */,DAT_00009e7c,DAT_00009e78 /* "src:%s, dest_addr_ton:%x, dest_addr_npi:%x, des:%s, code:%x, len:%u, msg:%s, registered_deli:%x, esm_class:%x" */,param_2,cVar2,cVar3,__s_00,
               cVar6,uVar12,pcVar11,cVar5,bVar4);
  uVar9 = FUN_00009784(param_1,cVar5,param_4,cVar2,__s_00,cVar6,uVar12,pcVar11,param_5,cVar1,param_2
                       ,bVar16,uVar13,cVar15,cVar14);
  return uVar9;
}


