/* 00014d6c FUN_00014d6c */

int * FUN_00014d6c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  piVar1 = DAT_00014eec;
  piVar7 = (int *)*DAT_00014eec;
  if (piVar7 != (int *)0x0) {
    if (piVar7[param_1 * 0x139 + 4] < 1) {
      return (int *)0x0;
    }
    piVar7 = (int *)malloc(0x20);
    if (piVar7 == (int *)0x0) {
      return (int *)0x0;
    }
    *piVar7 = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    piVar7[6] = 0;
    piVar7[7] = 0;
    puVar2 = (undefined4 *)malloc(0x14);
    puVar2[3] = 0;
    puVar2[4] = 0;
    iVar4 = DAT_00014ef4;
    uVar6 = piVar7[2];
    iVar5 = DAT_00014ef4 + 0x20;
    iVar8 = piVar7[5];
    puVar2[1] = DAT_00014ef0 /* "vpdsp" */;
    puVar2[3] = iVar4;
    iVar4 = DAT_00014efc;
    *puVar2 = DAT_00014ef8 /* "data" */;
    piVar7[7] = iVar4;
    puVar2[2] = 1;
    *piVar7 = iVar5;
    piVar7[1] = (int)puVar2;
    piVar7[2] = uVar6 | 3;
    piVar7[4] = 2;
    if (iVar8 == 0) {
      puVar2 = (undefined4 *)malloc(8);
      piVar7[5] = (int)puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
    }
    piVar7[6] = *piVar1 + param_1 * 0x4e4 + 0x10;
    pcVar3 = (char *)FUN_000258d4(DAT_00014f00 /* "t38_wait_count" */,0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = atoi(pcVar3);
      *DAT_00014f04 = iVar4;
    }
    pcVar3 = (char *)FUN_000258d4(DAT_00014f08 /* "t38_mute_timeout" */,0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar4 = atoi(pcVar3);
      DAT_00014f04[0x27] = iVar4;
    }
  }
  return piVar7;
}


