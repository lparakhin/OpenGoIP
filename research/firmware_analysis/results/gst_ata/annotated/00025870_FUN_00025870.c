/* 00025870 FUN_00025870 */

byte * FUN_00025870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *__nptr;
  long lVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  byte *pbVar7;
  
  if (*(int *)(param_1 + 0xffc) == -1) {
    pcVar1 = (char *)FUN_00031390(DAT_000259d8 /* "LINE%d_O_SLEEP_MODE" */,*(int *)(param_1 + 0x2ac) + 1,param_3,0xffffffff,
                                  param_4);
    if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_000259dc), iVar2 != 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(param_1 + 0xffc) = uVar6;
  }
  if ((*(int *)(param_1 + 0xffc) != 0) ||
     (pbVar7 = *(byte **)(param_1 + 0x508), pbVar7 != (byte *)0x0)) {
    if (*(int *)(param_1 + 0x1000) == -1) {
      *(undefined4 *)(param_1 + 0x1000) = 1;
      pcVar1 = (char *)FUN_00031390(DAT_000259e0 /* "LINE%d_OUTX_S" */,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        iVar2 = atoi(pcVar1);
        *(int *)(param_1 + 0x1000) = iVar2;
      }
      *(undefined4 *)(param_1 + 0x1004) = *(undefined4 *)(param_1 + 0x1000);
    }
    iVar2 = *(int *)(param_1 + 0x1000);
    if ((iVar2 < 1) ||
       (iVar5 = *(int *)(param_1 + 0x1004) + -1, *(int *)(param_1 + 0x1004) = iVar5, 0 < iVar5)) {
      pbVar7 = (byte *)0x0;
    }
    else {
      *(int *)(param_1 + 0x1004) = iVar2;
      pbVar3 = (byte *)FUN_00031390(DAT_000259e4 /* "LINE%d_OUT_INTERVAL" */,*(int *)(param_1 + 0x2ac) + 1,iVar2,0x1004,param_4)
      ;
      pbVar7 = pbVar3;
      if ((pbVar3 != (byte *)0x0) && (pbVar7 = (byte *)(uint)*pbVar3, pbVar7 != (byte *)0x0)) {
        pbVar7 = (byte *)atoi((char *)pbVar3);
      }
      __nptr = (byte *)FUN_00031390(DAT_000259e8 /* "LINE%d_OUT_INTERVAL2" */,*(int *)(param_1 + 0x2ac) + 1);
      pbVar3 = __nptr;
      if ((__nptr != (byte *)0x0) && (pbVar3 = (byte *)(uint)*__nptr, pbVar3 != (byte *)0x0)) {
        pbVar3 = (byte *)atoi((char *)__nptr);
      }
      if (pbVar7 != pbVar3 && pbVar3 != (byte *)0x0) {
        lVar4 = random();
        FUN_00058768(lVar4,(int)pbVar3 - (int)pbVar7);
        pbVar7 = (byte *)((uint)(pbVar7 + extraout_r1) & ~((int)(pbVar7 + extraout_r1) >> 0x1f));
      }
    }
  }
  return pbVar7;
}


