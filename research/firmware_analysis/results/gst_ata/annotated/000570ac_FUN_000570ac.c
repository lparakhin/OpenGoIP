/* 000570ac FUN_000570ac */

int * FUN_000570ac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  piVar2 = (int *)FUN_00031390(DAT_000571f8 /* "L%d_GROUP_MODE" */,param_2 + 1,param_3,param_4,param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar3 = strcmp((char *)piVar2,DAT_000571fc /* "SVR" */);
    if (iVar3 == 0) {
      piVar2 = (int *)malloc(0x234);
      if (piVar2 == (int *)0x0) {
        FUN_000521e4(0,DAT_00057200 /* "svr_create" */,DAT_00057204 /* "svr.c" */,DAT_00057208);
        piVar2 = (int *)0x0;
      }
      else {
        memset(piVar2,0,0x234);
        piVar2[0x84] = param_1;
        iVar3 = FUN_00056524(DAT_0005720c);
        *piVar2 = iVar3;
        if (iVar3 < 0) {
          free(piVar2);
          FUN_000520dc(0,DAT_00057200 /* "svr_create" */,DAT_00057204 /* "svr.c" */,DAT_00057214,DAT_00057210 /* "listen sock failed!: %m" */);
        }
        else {
          FUN_000508ac(iVar3,1,piVar2,DAT_00057218);
          iVar3 = FUN_00023334();
          piVar2[0x83] = iVar3;
          if (iVar3 != 0) {
            FUN_000232cc();
            pcVar4 = (char *)FUN_00031390(DAT_00057220 /* "L%d_GSM_NUMBER" */,param_2 + 1);
            if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
              pcVar4 = strdup(pcVar4);
              piVar2[0x85] = (int)pcVar4;
            }
            iVar3 = FUN_00058070(piVar2);
            uVar1 = DAT_00057224 /* "group server created!" */;
            piVar2[0x8c] = iVar3;
            FUN_000520dc(0,DAT_00057200 /* "svr_create" */,DAT_00057204 /* "svr.c" */,DAT_00057228,uVar1);
            return piVar2;
          }
          free(piVar2);
          FUN_000521e4(0,DAT_00057200 /* "svr_create" */,DAT_00057204 /* "svr.c" */,DAT_0005721c);
        }
        piVar2 = (int *)0x0;
      }
    }
    else {
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}


