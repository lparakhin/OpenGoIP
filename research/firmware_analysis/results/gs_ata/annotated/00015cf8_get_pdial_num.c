/* 00015cf8 get_pdial_num */

int get_pdial_num(int param_1,char *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__s;
  undefined1 auStack_a0 [128];
  
  iVar6 = 0;
  memset((void *)(param_1 + 0x374),0,0x80);
  __s = (void *)(param_1 + 0x3f4);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  iVar7 = 0;
  sVar3 = strlen(param_2);
  if (0 < (int)sVar3) {
    do {
      bVar1 = param_2[iVar7];
      iVar4 = isspace((uint)bVar1);
      iVar5 = extraout_r3;
      if (iVar4 == 0) {
        iVar5 = DAT_00015dfc;
      }
      iVar7 = iVar7 + 1;
      if (iVar4 == 0) {
        *(byte *)(iVar6 + iVar5) = bVar1;
        iVar6 = iVar6 + 1;
      }
    } while (iVar7 < (int)sVar3);
  }
  iVar6 = DAT_00015dfc;
  memset(auStack_a0,0,0x80);
  get_default_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_a0);
  dial_plan_matching(iVar6,auStack_a0,__s);
  memset(__s,0,0x80);
  uVar2 = DAT_00015e00 /* data=%s */;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  __debug_log(4,DAT_00015e04 /* get_pdial_num */,DAT_00015e08 /* callback.c */,0xa4,uVar2,iVar6);
  return iVar6;
}


