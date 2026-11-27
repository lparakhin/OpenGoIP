/* 0000c748 FUN_0000c748 */

undefined4 FUN_0000c748(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_70 [32];
  char acStack_50 [32];
  timeval local_30;
  
  iVar6 = *(int *)(param_1 + 0xa8);
  iVar5 = *(int *)(iVar6 + 0x60c);
  if (((*(int *)(iVar5 + 0x1ac) == 1) && (*(char *)(iVar5 + 0x284) == '\0')) &&
     (*(char *)(iVar5 + 0x92d) != '\0')) {
    gettimeofday(&local_30,(__timezone_ptr_t)0x0);
    piVar1 = DAT_0000c8c4;
    srandom(local_30.tv_usec + local_30.tv_sec);
    lVar3 = random();
    FUN_00058768(lVar3,*piVar1);
    iVar7 = extraout_r1;
    for (iVar8 = 0; iVar8 <= *piVar1; iVar8 = iVar8 + 1) {
      iVar4 = FUN_00022d38(iVar7);
      iVar4 = *(int *)(iVar4 + 0x60c);
      memset(acStack_50,0,0x20);
      memset(acStack_70,0,0x20);
      if ((*(int *)(iVar4 + 0x1ac) == 1) && (*(char *)(iVar4 + 0x284) != '\0')) {
        strncpy(acStack_70,(char *)(iVar5 + 0x92d),0x1f);
        FUN_0000c69c(acStack_70,*(int *)(iVar6 + 0x2ac) + 1,1);
        sprintf(acStack_50,DAT_0000c8c8 /* "###NUM###%d#%s" */,*(int *)(iVar6 + 0x2ac) + 1,acStack_70);
        uVar2 = DAT_0000c8cc /* "SMS" */;
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        FUN_0003202c(*(undefined4 *)(iVar5 + 0x10c),uVar2);
        iVar5 = (**(code **)(iVar5 + 0x980))(iVar5,iVar4 + 0x284,acStack_50,0,0);
        if (iVar5 < 0) {
          FUN_0003202c(iVar6,DAT_0000c8d0 /* "SIMNUMCF" */);
          return 0xffffffff;
        }
        return 0;
      }
      iVar7 = iVar7 + 1;
      if (*piVar1 <= iVar7) {
        iVar7 = 0;
      }
    }
  }
  return 0xffffffff;
}


