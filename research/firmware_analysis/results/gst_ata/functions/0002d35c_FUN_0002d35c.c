/* 0002d35c FUN_0002d35c */

void FUN_0002d35c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_70 [64];
  char acStack_30 [32];
  
  iVar3 = DAT_0002d6cc;
  if (*DAT_0002d698 == 0) {
LAB_0002d684:
    FUN_00029428(param_1,*(undefined4 *)(DAT_0002d6cc + 0x608));
    return;
  }
  if ((*DAT_0002d69c == 1) || ((*DAT_0002d69c == 0 && (*DAT_0002d6a0 == 1)))) {
    iVar4 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002d6a8,DAT_0002d6ac,DAT_0002d6b0,DAT_0002d6a4,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar4);
    iVar3 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar3;
    if ((iVar3 != 2) || (*(char *)(param_1 + 0x2b4) == '\0')) {
      *(undefined4 *)(param_1 + 0x558) = 0;
      goto LAB_0002d684;
    }
    FUN_000397fc(param_1,DAT_0002d6b4,0);
    uVar1 = FUN_0003262c(param_1,iVar4);
    uVar2 = DAT_0002d6bc;
    *(undefined4 *)(param_1 + DAT_0002d6b8) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar4);
    iVar3 = DAT_0002d6c4;
  }
  else {
    iVar5 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002d6a8,DAT_0002d6ac,DAT_0002d6b0,DAT_0002d6c8,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar5,*(undefined4 *)(DAT_0002d6cc + 0x608));
    iVar4 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar4;
    if (iVar4 != 2) {
      if ((iVar4 != 1) || (*(char *)(param_1 + 0x2b4) == '\0')) goto LAB_0002d684;
      memset(acStack_70,0,0x40);
      iVar3 = snprintf(acStack_70,0x40,DAT_0002d6d0,*(undefined4 *)(iVar3 + 0x608));
      FUN_000310d4(param_1,acStack_70,iVar3);
      FUN_000397fc(param_1,DAT_0002d6b4,0);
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
      sprintf(acStack_30,DAT_0002d6d4,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_30,DAT_0002d6d8);
      FUN_00044b2c(param_1,DAT_0002d6dc,0);
      FUN_0003202c(param_1,DAT_0002d6e0);
      FUN_00044b2c(param_1,DAT_0002d6d8,0);
      FUN_0003202c(param_1,DAT_0002d6e4);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      if ((*(int *)(param_1 + 0x6ac) != 0) && (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) != '\0'))
      {
        FUN_000310d4(param_1,DAT_0002d6e8,2);
        FUN_0004dd9c(param_1,DAT_0002d6f0,DAT_0002d6f4,2,1,DAT_0002d6ec);
        return;
      }
      uVar1 = 0x1e;
      uVar2 = DAT_0002d6f0;
      iVar3 = DAT_0002d6f4;
      goto LAB_0002d678;
    }
    if (*(char *)(param_1 + 0x2b4) == '\0') goto LAB_0002d684;
    FUN_000397fc(param_1,DAT_0002d6b4,0);
    uVar1 = FUN_0003262c(param_1,iVar5);
    uVar2 = DAT_0002d6bc;
    *(undefined4 *)(param_1 + DAT_0002d6b8) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar5);
    iVar3 = iVar3 + 0x160;
  }
  uVar1 = 10;
  uVar2 = DAT_0002d6c0;
LAB_0002d678:
  FUN_00027578(param_1,uVar2,iVar3,uVar1,1);
  return;
}


