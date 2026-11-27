/* 0002a474 FUN_0002a474 */

void FUN_0002a474(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_70 [64];
  char acStack_30 [32];
  
  iVar3 = DAT_0002a7e4;
  if (*DAT_0002a7b0 == 0) {
LAB_0002a79c:
    FUN_00029428(param_1,*(undefined4 *)(DAT_0002a7e4 + 0x5d4));
    return;
  }
  if ((*DAT_0002a7b4 == 1) || ((*DAT_0002a7b4 == 0 && (*DAT_0002a7b8 == 1)))) {
    iVar4 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002a7c0,DAT_0002a7c4,DAT_0002a7c8,DAT_0002a7bc,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar4);
    iVar3 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar3;
    if ((iVar3 != 2) || (*(char *)(param_1 + 0x2b4) == '\0')) {
      *(undefined4 *)(param_1 + 0x558) = 0;
      goto LAB_0002a79c;
    }
    FUN_000397fc(param_1,DAT_0002a7cc,0);
    uVar1 = FUN_0003262c(param_1,iVar4);
    uVar2 = DAT_0002a7d4;
    *(undefined4 *)(param_1 + DAT_0002a7d0) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar4);
    iVar3 = DAT_0002a7dc;
  }
  else {
    iVar5 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002a7c0,DAT_0002a7c4,DAT_0002a7c8,DAT_0002a7e0,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar5,*(undefined4 *)(DAT_0002a7e4 + 0x5d4));
    iVar4 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar4;
    if (iVar4 != 2) {
      if ((iVar4 != 1) || (*(char *)(param_1 + 0x2b4) == '\0')) goto LAB_0002a79c;
      memset(acStack_70,0,0x40);
      iVar3 = snprintf(acStack_70,0x40,DAT_0002a7e8,*(undefined4 *)(iVar3 + 0x5d4));
      FUN_000310d4(param_1,acStack_70,iVar3);
      FUN_000397fc(param_1,DAT_0002a7cc,0);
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
      sprintf(acStack_30,DAT_0002a7ec,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_30,DAT_0002a7f0);
      FUN_00044b2c(param_1,DAT_0002a7f4,0);
      FUN_0003202c(param_1,DAT_0002a7f8);
      FUN_00044b2c(param_1,DAT_0002a7f0,0);
      FUN_0003202c(param_1,DAT_0002a7fc);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      if ((*(int *)(param_1 + 0x6ac) != 0) && (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) != '\0'))
      {
        FUN_000310d4(param_1,DAT_0002a800,2);
        FUN_0004dd9c(param_1,DAT_0002a808,DAT_0002a80c,2,1,DAT_0002a804);
        return;
      }
      uVar1 = 0x1e;
      uVar2 = DAT_0002a808;
      iVar3 = DAT_0002a80c;
      goto LAB_0002a790;
    }
    if (*(char *)(param_1 + 0x2b4) == '\0') goto LAB_0002a79c;
    FUN_000397fc(param_1,DAT_0002a7cc,0);
    uVar1 = FUN_0003262c(param_1,iVar5);
    uVar2 = DAT_0002a7d4;
    *(undefined4 *)(param_1 + DAT_0002a7d0) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar5);
    iVar3 = iVar3 + 0x160;
  }
  uVar1 = 10;
  uVar2 = DAT_0002a7d8;
LAB_0002a790:
  FUN_00027578(param_1,uVar2,iVar3,uVar1,1);
  return;
}


