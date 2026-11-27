/* 00014b40 FUN_00014b40 */

undefined4 * FUN_00014b40(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *__ptr;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char acStack_120 [260];
  
  pcVar2 = (char *)FUN_000258d4(DAT_00014d44 /* "vpdsp-device" */,0);
  pcVar6 = DAT_00014d48 /* "/dev/vpdsp" */;
  if (pcVar2 != (char *)0x0) {
    pcVar6 = pcVar2;
  }
  sprintf(acStack_120,DAT_00014d4c /* "%s%d" */,pcVar6,param_1);
  iVar3 = open(acStack_120,DAT_00014d50);
  if (iVar3 < 0) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    iVar3 = open(pcVar6,DAT_00014d50);
    if (iVar3 < 0) {
      return (undefined4 *)0x0;
    }
    strcpy(acStack_120,pcVar6);
  }
  piVar1 = DAT_00014d54;
  if ((*DAT_00014d54 == 0) && (iVar5 = FUN_0001468c(10), iVar5 < 0)) {
    __ptr = (undefined4 *)0x0;
  }
  else {
    __ptr = (undefined4 *)malloc(0x20);
    if (__ptr == (undefined4 *)0x0) {
      close(iVar3);
    }
    else {
      *__ptr = 0;
      __ptr[1] = 0;
      __ptr[2] = 0;
      __ptr[3] = 0;
      __ptr[4] = 0;
      __ptr[5] = 0;
      __ptr[6] = 0;
      __ptr[7] = 0;
      iVar5 = *piVar1;
      __ptr[6] = iVar5 + param_1 * 0x4e4 + 0x10;
      *(int *)(iVar5 + param_1 * 0x4e4 + 0x10) = iVar3;
      *(undefined4 *)(__ptr[6] + 0x458) = 0xffffffff;
      *(undefined4 *)(__ptr[6] + 4) = 0xff0000;
      iVar8 = __ptr[6];
      iVar5 = socket(1,2,0);
      *(int *)(iVar8 + 0x470) = iVar5;
      *(undefined2 *)(__ptr[6] + DAT_00014d58) = 1;
      pcVar6 = DAT_00014d5c /* "/tmp/.ippui%d" */;
      __ptr[3] = param_1;
      sprintf((char *)(__ptr[6] + 0x476),pcVar6,param_1);
      iVar3 = FUN_00014710(__ptr,iVar3,param_1);
      puVar7 = DAT_00014d60;
      if (iVar3 < 0) {
        free(__ptr);
        __ptr = (undefined4 *)0x0;
      }
      else {
        if ((__ptr[2] & 1) == 0) {
          iVar3 = __ptr[6];
          uVar4 = FUN_0001b6b4(0x1e,0xfa,1000);
          puVar7 = DAT_00014d60;
          *(undefined4 *)(iVar3 + 0x448) = uVar4;
        }
        else {
          fwrite(DAT_00014d64 /* "using hardware jitter buffer\n" */,1,0x1d,(FILE *)*DAT_00014d60);
        }
        fprintf((FILE *)*puVar7,DAT_00014d68 /* "vpdsp_dev: %s init OK!\n" */,acStack_120);
      }
    }
  }
  return __ptr;
}


