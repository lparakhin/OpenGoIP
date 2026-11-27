/* 0002c01c FUN_0002c01c */

void FUN_0002c01c(int param_1)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  if (*(int *)(param_1 + 600) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    iVar1 = FUN_00026984(*(undefined4 *)(param_1 + 0x940));
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x944) != 0) {
        FUN_0003e1e4(0,DAT_0002c14c /* "detecting_sim" */,DAT_0002c150 /* "main.c" */,0x81,DAT_0002c15c /* "channel%d SIM uninserted!" */,iVar2 + 1);
        *(undefined4 *)(param_1 + 0x944) = 0;
        thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x948));
        FUN_0000af2c(param_1,DAT_0002c160 /* "AT+CFUN=0" */);
        FUN_0000af2c(param_1,DAT_0002c164 /* "AT+CFUN=1" */);
        if (0 < *(int *)(param_1 + 0x1a4)) {
          FUN_00009e38(param_1,4,0xffffffff);
          return;
        }
      }
    }
    else if ((*(char *)(param_1 + 0x260) == '\0') && (*(int *)(param_1 + 0x944) == 0)) {
      FUN_0003e1e4(0,DAT_0002c14c /* "detecting_sim" */,DAT_0002c150 /* "main.c" */,0x77,DAT_0002c148 /* "channel%d SIM detected!" */,iVar2 + 1);
      __s1 = (char *)FUN_00040e80(DAT_0002c154 /* "IMEI_RANDOM" */);
      if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0002c158), iVar1 == 0)) {
        FUN_0000eb0c(param_1,1);
      }
      thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x948));
      FUN_00029f14(param_1,0);
      *(undefined4 *)(param_1 + 0x944) = 1;
    }
  }
  return;
}


