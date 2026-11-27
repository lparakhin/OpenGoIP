/* 00010678 decode_sub_sm */

undefined4
decode_sub_sm(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  char *__s;
  uint16_t *puVar9;
  char *__s_00;
  char *__s_01;
  byte bVar10;
  uint uVar11;
  uint16_t uVar12;
  bool bVar13;
  
  bVar10 = 0;
  uVar11 = 0xffffffff;
  sVar6 = strlen(param_2);
  __s_01 = param_2 + sVar6 + 3;
  cVar1 = param_2[sVar6 + 1];
  sVar6 = strlen(__s_01);
  __s_00 = __s_01 + sVar6 + 3;
  cVar2 = __s_01[sVar6 + 1];
  sVar6 = strlen(__s_00);
  bVar13 = (__s_00[sVar6 + 1] & 0x40U) != 0;
  sVar7 = strlen(__s_00 + sVar6 + 4);
  __s = __s_00 + sVar6 + 4 + sVar7 + 1;
  sVar6 = strlen(__s);
  cVar3 = __s[sVar6 + 3];
  puVar9 = (uint16_t *)(__s + sVar6 + 6);
  uVar12 = (uint16_t)(byte)__s[sVar6 + 5];
  cVar4 = __s[sVar6 + 1];
  bVar5 = 0;
  if (uVar12 == 0) {
    uVar12 = ntohs(*puVar9);
    if (DAT_000107d4 != uVar12) {
      return 0xfffffffe;
    }
    uVar12 = ntohs(*(uint16_t *)(__s + sVar6 + 8));
    puVar9 = (uint16_t *)(__s + sVar6 + 10);
  }
  else if (bVar13) {
    uVar11 = (uint)(byte)*puVar9;
    bVar5 = *(byte *)((int)puVar9 + uVar11);
    bVar10 = *(byte *)((int)puVar9 + (uVar11 - 1));
    uVar11 = (uint)*(byte *)((int)puVar9 + (uVar11 - 2));
  }
  uVar8 = add_sms_send(param_1,cVar4,param_4,cVar2,__s_00,cVar3,uVar12,puVar9,param_5,cVar1,__s_01,
                       bVar13,uVar11,bVar5,bVar10);
  return uVar8;
}


