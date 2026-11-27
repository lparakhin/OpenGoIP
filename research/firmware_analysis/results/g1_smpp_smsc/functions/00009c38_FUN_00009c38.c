/* 00009c38 FUN_00009c38 */

undefined4
FUN_00009c38(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  char *__s;
  ushort *puVar6;
  char *__s_00;
  char *__s_01;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  bool bVar11;
  
  bVar7 = 0;
  bVar9 = 0;
  uVar8 = 0xffffffff;
  sVar3 = strlen(param_2);
  __s_01 = param_2 + sVar3 + 3;
  cVar1 = param_2[sVar3 + 1];
  sVar3 = strlen(__s_01);
  __s_00 = __s_01 + sVar3 + 3;
  cVar2 = __s_01[sVar3 + 1];
  sVar3 = strlen(__s_00);
  bVar11 = (__s_00[sVar3 + 1] & 0x40U) != 0;
  sVar4 = strlen(__s_00 + sVar3 + 4);
  __s = __s_00 + sVar3 + 4 + sVar4 + 1;
  sVar3 = strlen(__s);
  puVar6 = (ushort *)(__s + sVar3 + 6);
  uVar10 = (uint)(byte)__s[sVar3 + 5];
  if (uVar10 == 0) {
    if ((((uint)*puVar6 << 0x10) >> 8 & 0xff00 | ((uint)*puVar6 << 0x10) >> 0x18) != DAT_00009d90) {
      return 0xfffffffe;
    }
    puVar6 = (ushort *)(__s + sVar3 + 10);
    uVar10 = ((uint)*(ushort *)(__s + sVar3 + 8) << 0x10) >> 8 & 0xff00 |
             ((uint)*(ushort *)(__s + sVar3 + 8) << 0x10) >> 0x18;
  }
  else if (bVar11) {
    uVar8 = (uint)(byte)*puVar6;
    bVar7 = *(byte *)((int)puVar6 + (uVar8 - 1));
    bVar9 = *(byte *)((int)puVar6 + uVar8);
    uVar8 = (uint)*(byte *)((int)puVar6 + (uVar8 - 2));
  }
  uVar5 = FUN_000097e8(param_1,__s[sVar3 + 1],param_4,cVar2,__s_00,__s[sVar3 + 3],uVar10,puVar6,
                       param_5,cVar1,__s_01,bVar11,uVar8,bVar9,bVar7);
  return uVar5;
}


