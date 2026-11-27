/* 0002cfc0 FUN_0002cfc0 */

void FUN_0002cfc0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_70 [64];
  char acStack_30 [32];
  
  iVar3 = DAT_0002d330;
  if (*DAT_0002d2fc == 0) {
LAB_0002d2e8:
    FUN_00029428(param_1,*(undefined4 *)(DAT_0002d330 + 0x604));
    return;
  }
  if ((*DAT_0002d300 == 1) || ((*DAT_0002d300 == 0 && (*DAT_0002d304 == 1)))) {
    iVar4 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002d30c,DAT_0002d310,DAT_0002d314,DAT_0002d308,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar4);
    iVar3 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar3;
    if ((iVar3 != 2) || (*(char *)(param_1 + 0x2b4) == '\0')) {
      *(undefined4 *)(param_1 + 0x558) = 0;
      goto LAB_0002d2e8;
    }
    FUN_000397fc(param_1,DAT_0002d318,0);
    uVar1 = FUN_0003262c(param_1,iVar4);
    uVar2 = DAT_0002d320;
    *(undefined4 *)(param_1 + DAT_0002d31c) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar4);
    iVar3 = DAT_0002d328;
  }
  else {
    iVar5 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002d30c,DAT_0002d310,DAT_0002d314,DAT_0002d32c,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar5,*(undefined4 *)(DAT_0002d330 + 0x604));
    iVar4 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar4;
    if (iVar4 != 2) {
      if ((iVar4 != 1) || (*(char *)(param_1 + 0x2b4) == '\0')) goto LAB_0002d2e8;
      memset(acStack_70,0,0x40);
      iVar3 = snprintf(acStack_70,0x40,DAT_0002d334,*(undefined4 *)(iVar3 + 0x604));
      FUN_000310d4(param_1,acStack_70,iVar3);
      FUN_000397fc(param_1,DAT_0002d318,0);
      *(undefined4 *)(param_1 + 0xfe4) = 0;
      *(undefined4 *)(param_1 + 0x6c0) = 0;
      if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
        free(*(void **)(param_1 + 0x6d8));
      }
      *(undefined4 *)(param_1 + 0x6d8) = 0;
      *(undefined4 *)(param_1 + 0x6c4) = 0;
      *(undefined4 *)(param_1 + 0x558) = 0;
      FUN_000267ec(param_1,0);
      memset((void *)(param_1 + 0x2b4),0,0x40);
      sprintf(acStack_30,DAT_0002d338,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_30,DAT_0002d33c);
      FUN_00044b2c(param_1,DAT_0002d340,0);
      FUN_0003202c(param_1,DAT_0002d344);
      FUN_00044b2c(param_1,DAT_0002d33c,0);
      FUN_0003202c(param_1,DAT_0002d348);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      if ((*(int *)(param_1 + 0x6ac) != 0) && (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) != '\0'))
      {
        FUN_000310d4(param_1,DAT_0002d34c,2);
        FUN_0004dd9c(param_1,DAT_0002d354,DAT_0002d358,2,1,DAT_0002d350);
        return;
      }
      uVar1 = 0x1e;
      uVar2 = DAT_0002d354;
      iVar3 = DAT_0002d358;
      goto LAB_0002d2dc;
    }
    if (*(char *)(param_1 + 0x2b4) == '\0') goto LAB_0002d2e8;
    FUN_000397fc(param_1,DAT_0002d318,0);
    uVar1 = FUN_0003262c(param_1,iVar5);
    uVar2 = DAT_0002d320;
    *(undefined4 *)(param_1 + DAT_0002d31c) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar5);
    iVar3 = iVar3 + 0x160;
  }
  uVar1 = 10;
  uVar2 = DAT_0002d324;
LAB_0002d2dc:
  FUN_00027578(param_1,uVar2,iVar3,uVar1,1);
  return;
}


