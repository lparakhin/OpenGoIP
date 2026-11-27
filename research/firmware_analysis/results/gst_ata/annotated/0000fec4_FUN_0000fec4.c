/* 0000fec4 FUN_0000fec4 */

void * FUN_0000fec4(int param_1,char *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_98 [132];
  
  memset(DAT_0000ffd8,0,0x80);
  memset((void *)(param_1 + 0x374),0,0x80);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  iVar7 = 0;
  memset((void *)(param_1 + 0x3f4),0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  sVar5 = strlen(param_2);
  iVar3 = DAT_0000ffe0;
  iVar8 = *DAT_0000ffdc;
  iVar6 = 0;
  while (pvVar2 = DAT_0000ffd8, iVar6 < (int)sVar5) {
    pbVar1 = (byte *)(param_2 + iVar6);
    iVar6 = iVar6 + 1;
    if ((*(ushort *)(iVar8 + (uint)*pbVar1 * 2) & 0x20) == 0) {
      *(byte *)(iVar3 + iVar7 + 4) = *pbVar1;
      iVar7 = iVar7 + 1;
    }
  }
  memset(auStack_98,0,0x80);
  FUN_00024868(*(undefined4 *)(param_1 + 0x2ac),auStack_98);
  FUN_00024770(pvVar2,auStack_98,param_1 + 0x3f4);
  memset((void *)(param_1 + 0x3f4),0,0x80);
  uVar4 = DAT_0000ffe4 /* "data=%s" */;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  FUN_000520dc(0,DAT_0000ffe8 /* "get_pdial_num" */,DAT_0000ffec /* "callback.c" */,0xc5,uVar4,pvVar2);
  return pvVar2;
}


