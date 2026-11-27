/* 0000b9d8 FUN_0000b9d8 */

int * FUN_0000b9d8(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *__s1;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = 0;
  iVar6 = param_2[1];
  if (iVar6 != 0) {
    iVar6 = FUN_0000be7c();
    if (iVar6 != 0) goto LAB_0000ba04;
    iVar6 = param_2[1];
  }
  iVar6 = FUN_0000bf8c(param_1,iVar6);
  if (iVar6 == 0) {
    return (int *)0x0;
  }
LAB_0000ba04:
  piVar1 = (int *)malloc(0x2c);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[2] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  iVar4 = *param_2;
  piVar1[10] = 0;
  piVar1[1] = iVar4;
  *piVar1 = param_1;
  piVar1[6] = iVar6;
  puVar2 = (undefined4 *)malloc(0x24);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  piVar1[2] = (int)puVar2;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  piVar5 = (int *)piVar1[2];
  iVar4 = *param_2;
  iVar8 = param_2[2];
  puVar2[8] = 0;
  *piVar5 = iVar4;
  piVar5[2] = iVar8;
  piVar5[1] = *(int *)(iVar6 + 4);
  iVar6 = FUN_0000bbf8(piVar1,param_2);
  if (-1 < iVar6) {
    iVar6 = param_2[2];
    if (iVar6 == 1) {
      uVar7 = 2;
    }
    else if (iVar6 == 2) {
      uVar7 = 1;
    }
    else if (iVar6 == 3) {
      uVar7 = 3;
    }
    if ((piVar1[4] != 0) && ((*(uint *)(piVar1[4] + 8) & 2) != 0)) {
      uVar7 = uVar7 | 8;
    }
    iVar6 = FUN_000190b0(DAT_0000bbf0 /* "symmetric-rtp" */,0);
    if (iVar6 != 0) {
      __s1 = (char *)FUN_000190b0(DAT_0000bbf0 /* "symmetric-rtp" */,0);
      iVar6 = strcmp(__s1,DAT_0000bbf4);
      if (iVar6 == 0) {
        uVar7 = uVar7 | 0x10;
      }
    }
    FUN_00013520(piVar1[6],uVar7);
    iVar6 = piVar1[2];
    if (*(int *)(iVar6 + 0xc) == 0) {
      pvVar3 = malloc(0x80);
      *(void **)(iVar6 + 0xc) = pvVar3;
      iVar6 = piVar1[2];
    }
    if (*(int *)(iVar6 + 0x10) == 0) {
      pvVar3 = malloc(0x80);
      *(void **)(iVar6 + 0x10) = pvVar3;
      iVar6 = piVar1[2];
    }
    iVar6 = FUN_000133b8(piVar1[6],*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
    if (-1 < iVar6) {
      FUN_00019528(param_1 + 0xc,piVar1);
      return piVar1;
    }
    FUN_0000b92c(piVar1);
    return (int *)0x0;
  }
  FUN_0000b92c(piVar1);
  return (int *)0x0;
}


