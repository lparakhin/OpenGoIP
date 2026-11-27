/* 0003b040 FUN_0003b040 */

void FUN_0003b040(int param_1,int param_2)

{
  int iVar1;
  char *__format;
  int extraout_r1;
  int iVar2;
  char acStack_438 [1024];
  char acStack_38 [36];
  
  memset(acStack_438,0,0x400);
  iVar2 = *(int *)(*(int *)(param_1 + 0x9a0) + 8);
  if (*(int *)(iVar2 + 0x20) == 1) {
    __format = DAT_0003b1c0 /* "-1 FAIL %s" */;
    if ((param_2 == -1) || (__format = DAT_0003b1c4 /* "200 OK %s" */, param_2 == 200)) {
      sprintf(acStack_438,__format,*(undefined4 *)(iVar2 + 0x30));
    }
    else {
      sprintf(acStack_438,DAT_0003b1c8 /* "%d %s" */,param_2,*(undefined4 *)(iVar2 + 0x30));
    }
    if (*DAT_0003b1cc != 0) {
      FUN_000520dc(0,DAT_0003b1d4 /* "human_net_result" */,DAT_0003b1d8 /* "human.c" */,0x220,DAT_0003b1d0 /* "[human line%d type%d] %s" */,
                   *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x10c) + 0x2ac) + 1,
                   *(undefined4 *)(iVar2 + 4),acStack_438);
    }
    FUN_00039890(*(undefined4 *)(iVar2 + 4),DAT_0003b1dc /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_438);
    sprintf(acStack_38,DAT_0003b1e0 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003b1e4 /* "GPRS_STATE" */);
    FUN_00054b2c(acStack_38,acStack_438);
    if (*(int *)(iVar2 + 0x24) < 1) {
      FUN_0003abc8(iVar2);
    }
    else {
      iVar1 = rand();
      *(undefined4 *)(*(int *)(iVar2 + 0x34) + 8) = DAT_0003b1e8;
      FUN_00058768(iVar1,10);
      **(int **)(iVar2 + 0x34) = (extraout_r1 + 0x78) * 1000;
      thunk_FUN_00054f38(*(undefined4 *)(iVar2 + 0x34));
      FUN_00055218(*(undefined4 *)(iVar2 + 0x34),1);
    }
  }
  return;
}


