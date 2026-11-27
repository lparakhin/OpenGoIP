/* 0000e88c FUN_0000e88c */

void * FUN_0000e88c(int param_1,char *param_2)

{
  byte *pbVar1;
  void *pvVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  void *__s;
  undefined1 auStack_98 [128];
  
  pvVar2 = DAT_0000e99c;
  iVar6 = 0;
  __s = (void *)(param_1 + 0x3ec);
  memset(DAT_0000e99c,0,0x80);
  memset((void *)(param_1 + 0x36c),0,0x80);
  memset((void *)(param_1 + 0x2ec),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  sVar4 = strlen(param_2);
  iVar5 = 0;
  if (0 < (int)sVar4) {
    do {
      pbVar1 = (byte *)(param_2 + iVar5);
      iVar5 = iVar5 + 1;
      if ((*(byte *)(*DAT_0000e9a0 + (uint)*pbVar1 * 2) & 0x20) == 0) {
        *(byte *)(iVar6 + (int)pvVar2) = *pbVar1;
        iVar6 = iVar6 + 1;
      }
    } while (iVar5 < (int)sVar4);
  }
  pvVar2 = DAT_0000e99c;
  memset(auStack_98,0,0x80);
  FUN_0001cc1c(*(undefined4 *)(param_1 + 0x2a4),auStack_98);
  FUN_0001cb10(pvVar2,auStack_98,__s);
  memset(__s,0,0x80);
  uVar3 = DAT_0000e9a4 /* "data=%s" */;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  FUN_0003e1e4(0,DAT_0000e9a8 /* "get_pdial_num" */,DAT_0000e9ac /* "callback.c" */,0xaa,uVar3,pvVar2);
  return pvVar2;
}


