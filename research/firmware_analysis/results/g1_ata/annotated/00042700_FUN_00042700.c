/* 00042700 FUN_00042700 */

int * FUN_00042700(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *__s;
  int iVar6;
  
  pcVar4 = (char *)FUN_0002540c(DAT_00042890 /* "L%d_GROUP_MODE" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00042894 /* "CLI" */), iVar5 == 0)) {
    __s = (int *)malloc(0x238);
    if (__s == (int *)0x0) {
      FUN_0003e2f0(0,DAT_00042898 /* "cli_create" */,DAT_0004289c /* "cli.c" */,0xac);
    }
    else {
      memset(__s,0,0x238);
      pcVar4 = (char *)FUN_0002540c(DAT_000428a0 /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2a4) + 1);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        free(__s);
      }
      else {
        pcVar4 = strdup(pcVar4);
        iVar5 = *(int *)(param_1 + 0x2a4);
        __s[0x84] = (int)pcVar4;
        iVar5 = FUN_000428c8(iVar5 - 0x2928U & 0xffff);
        *__s = iVar5;
        if (-1 < iVar5) {
          FUN_0003bbf0(iVar5,1,__s,DAT_000428a8);
          uVar3 = DAT_000428b4;
          uVar2 = DAT_000428b0 /* "keepAlive" */;
          uVar1 = DAT_000428ac;
          __s[0x83] = param_1;
          iVar5 = FUN_000415a8(uVar3,__s,uVar1,uVar2);
          __s[0x8d] = iVar5;
          iVar5 = FUN_000415a8(DAT_000428c0,__s,DAT_000428b8,DAT_000428bc /* "sendDiscovery" */);
          uVar1 = DAT_000428c4 /* "L%d_GROUP_SVR" */;
          iVar6 = *(int *)(param_1 + 0x2a4);
          __s[0x8c] = iVar5;
          pcVar4 = (char *)FUN_0002540c(uVar1,iVar6 + 1);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            FUN_00042684(__s);
            return __s;
          }
          FUN_000422bc(__s,pcVar4);
          return __s;
        }
        free(__s);
        FUN_0003e1e4(0,DAT_00042898 /* "cli_create" */,DAT_0004289c /* "cli.c" */,0xba,DAT_000428a4 /* "listen sock failed!: %m" */);
      }
    }
  }
  return (int *)0x0;
}


