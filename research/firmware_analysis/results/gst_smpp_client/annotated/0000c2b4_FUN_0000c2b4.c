/* 0000c2b4 FUN_0000c2b4 */

void * FUN_0000c2b4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  size_t sVar7;
  char *__s;
  int iVar8;
  int iVar9;
  char *__s_00;
  
  pcVar3 = (char *)FUN_00010964(DAT_0000c3f4 /* "TELPORT" */);
  if (pcVar3 != (char *)0x0) {
    iVar4 = atoi(pcVar3);
    *(int *)(DAT_0000c3f8 + 4) = iVar4;
  }
  if (*DAT_0000c3fc != 0) {
    FUN_0000dd24(0,DAT_0000c400 /* "smsc_init" */,DAT_0000c404 /* "smsc.c" */,0x21c,param_1,param_2);
  }
  pvVar5 = calloc(0x2c,1);
  pcVar3 = strdup((char *)*DAT_0000c408);
  *(char **)((int)pvVar5 + 0x18) = pcVar3;
  pcVar3 = strdup(DAT_0000c40c /* "1234" */);
  *(char **)((int)pvVar5 + 0x1c) = pcVar3;
  uVar2 = DAT_0000c410 /* "id:%s" */;
  piVar1 = DAT_0000c3fc;
  iVar4 = DAT_0000c3f8;
  for (iVar9 = 1; iVar9 <= *(int *)(iVar4 + 4); iVar9 = iVar9 + 1) {
    piVar6 = (int *)calloc(0x2c,1);
    __s_00 = *(char **)((int)pvVar5 + 0x18);
    *piVar6 = iVar9;
    sVar7 = strlen(__s_00);
    __s = (char *)malloc(sVar7 + 3);
    pcVar3 = DAT_0000c414 /* "%s%02d" */;
    piVar6[6] = (int)__s;
    sprintf(__s,pcVar3,__s_00,iVar9);
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000c400 /* "smsc_init" */,DAT_0000c404 /* "smsc.c" */,DAT_0000c418,uVar2,piVar6[6]);
    }
    pcVar3 = strdup(*(char **)((int)pvVar5 + 0x1c));
    iVar8 = *(int *)((int)pvVar5 + 0x28);
    piVar6[7] = (int)pcVar3;
    piVar6[10] = iVar8;
    *(int **)((int)pvVar5 + 0x28) = piVar6;
  }
  if (*DAT_0000c3fc != 0) {
    FUN_0000dd24(0,DAT_0000c400 /* "smsc_init" */,DAT_0000c404 /* "smsc.c" */,0x234);
  }
  return pvVar5;
}


