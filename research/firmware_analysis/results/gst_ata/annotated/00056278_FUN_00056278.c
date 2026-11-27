/* 00056278 FUN_00056278 */

undefined8 FUN_00056278(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *__s1;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = param_1;
  __s1 = (int *)FUN_00031390(DAT_000563f0 /* "L%d_GROUP_MODE" */,*(int *)(param_1 + 0x2ac) + 1);
  if (__s1 == (int *)0x0) goto LAB_000563e8;
  iVar3 = strcmp((char *)__s1,DAT_000563f4 /* "CLI" */);
  if (iVar3 == 0) {
    __s1 = (int *)malloc(0x238);
    if (__s1 == (int *)0x0) {
      FUN_000521e4(0,DAT_000563f8 /* "cli_create" */,DAT_000563fc /* "cli.c" */,0xc3,iVar5,param_2,param_3);
      goto LAB_000563e8;
    }
    memset(__s1,0,0x238);
    pcVar4 = (char *)FUN_00031390(DAT_00056400 /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar4 = strdup(pcVar4);
      __s1[0x84] = (int)pcVar4;
      iVar3 = FUN_00056524(*(int *)(param_1 + 0x2ac) - 0x2928U & 0xffff);
      *__s1 = iVar3;
      if (iVar3 < 0) {
        free(__s1);
        iVar5 = DAT_00056404 /* "listen sock failed!: %m" */;
        FUN_000520dc(0,DAT_000563f8 /* "cli_create" */,DAT_000563fc /* "cli.c" */,0xd1);
        __s1 = (int *)0x0;
      }
      else {
        FUN_000508ac(iVar3,1,__s1,DAT_00056408);
        uVar2 = DAT_00056410 /* "keepAlive" */;
        uVar1 = DAT_0005640c;
        __s1[0x83] = param_1;
        iVar3 = FUN_000551cc(DAT_00056414,__s1,uVar1,uVar2);
        __s1[0x8d] = iVar3;
        iVar3 = FUN_000551cc(DAT_00056420,__s1,DAT_00056418,DAT_0005641c /* "sendDiscovery" */);
        __s1[0x8c] = iVar3;
        pcVar4 = (char *)FUN_00031390(DAT_00056424 /* "L%d_GROUP_SVR" */,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
          FUN_00055dac(__s1);
        }
        else {
          FUN_00055f68(__s1);
        }
      }
      goto LAB_000563e8;
    }
    free(__s1);
  }
  __s1 = (int *)0x0;
LAB_000563e8:
  return CONCAT44(iVar5,__s1);
}


