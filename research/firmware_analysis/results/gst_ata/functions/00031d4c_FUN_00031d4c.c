/* 00031d4c FUN_00031d4c */

undefined8 FUN_00031d4c(int param_1,undefined4 param_2)

{
  byte *__nptr;
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar9 = param_1;
  __nptr = (byte *)FUN_00031390(DAT_00031e54,*(int *)(param_1 + 0x2ac) + 1);
  pbVar4 = __nptr;
  if ((__nptr != (byte *)0x0) && (pbVar4 = (byte *)(uint)*__nptr, pbVar4 != (byte *)0x0)) {
    pbVar4 = (byte *)atoi((char *)__nptr);
  }
  *(byte **)(param_1 + 0x5f4) = pbVar4;
  uVar1 = FUN_0003197c(param_1);
  puVar6 = (undefined4 *)(param_1 + 0xae4);
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x5fc) = uVar1;
  iVar5 = 0;
  puVar8 = puVar6;
  do {
    if ((void *)*puVar8 != (void *)0x0) {
      free((void *)*puVar8);
    }
    iVar7 = iVar7 + 1;
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  } while (iVar7 != 0x100);
  iVar2 = FUN_0003160c(param_1,DAT_00031e58);
  iVar7 = DAT_00031e60;
  if ((iVar2 != 0) && (*DAT_00031e5c != 0)) {
    do {
      iVar5 = iVar5 + 1;
      pcVar3 = (char *)FUN_00031390(DAT_00031e64,*(int *)(param_1 + 0x2ac) + 1,iVar5);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        pcVar3 = strdup(pcVar3);
        *puVar6 = pcVar3;
        param_2 = *(undefined4 *)(param_1 + 0x2ac);
        iVar9 = iVar7;
        FUN_000520dc(0,DAT_00031e68,DAT_00031e6c,DAT_00031e70,iVar7,param_2,pcVar3);
      }
      puVar6 = puVar6 + 1;
    } while (iVar5 != 0x100);
  }
  return CONCAT44(param_2,iVar9);
}


