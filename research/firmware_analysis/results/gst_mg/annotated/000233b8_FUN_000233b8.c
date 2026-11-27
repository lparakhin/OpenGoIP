/* 000233b8 FUN_000233b8 */

undefined4 FUN_000233b8(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined2 local_70;
  undefined1 local_6e;
  byte local_6d;
  undefined2 local_30;
  ushort local_2e;
  undefined4 local_2c;
  undefined4 local_20;
  undefined2 local_1a;
  
  iVar6 = 1;
  local_20 = 1;
  if (*(int *)(param_1 + 0x24) < 1) {
    piVar5 = (int *)(*(int *)(DAT_0002367c + 0x14) + 0xc);
    do {
      piVar5 = piVar5 + 1;
      if (*piVar5 == 0) {
        local_70 = (undefined2)iVar6;
        *(int *)(*(int *)(DAT_0002367c + 0x14) + iVar6 * 4 + 0xc) = param_1;
        local_1a = local_70;
        lVar4 = random();
        local_6e = (undefined1)lVar4;
        lVar4 = random();
        local_6d = (byte)lVar4 & 0xfc | 1;
        memcpy((void *)(param_1 + 0x24),&local_70,4);
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x80);
  }
  pcVar1 = (char *)FUN_000258d4(DAT_00023680 /* "rtp-port" */,0);
  if (pcVar1 != (char *)0x0) {
    memset(&local_70,0,0x40);
    strncpy((char *)&local_70,pcVar1,0x40);
    pcVar1 = strchr((char *)&local_70,0x2d);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar6 = atoi((char *)&local_70);
      iVar2 = atoi(pcVar1 + 1);
      iVar3 = rand();
      FUN_0002e3a4(iVar3,iVar2 - iVar6);
      uVar7 = extraout_r1 + iVar6 & DAT_00023684;
      *(uint *)(param_1 + 0x10) = uVar7;
      goto LAB_00023464;
    }
  }
  uVar7 = rand();
  uVar7 = uVar7 & DAT_00023684;
  *(uint *)(param_1 + 0x10) = uVar7;
  if ((int)uVar7 < 2000) {
    uVar7 = uVar7 + 2000;
    *(uint *)(param_1 + 0x10) = uVar7;
  }
LAB_00023464:
  *(uint *)(param_1 + 0x18) = uVar7 + 1;
  iVar6 = FUN_0001cfcc(2,2,0x11);
  if (iVar6 != 0) {
    FUN_0001d30c(iVar6,2,&local_20);
    FUN_0001d30c(iVar6,8,param_1 + 0x24);
    local_2e = (ushort)(*(int *)(param_1 + 0x10) << 8) |
               (ushort)(byte)((uint)*(int *)(param_1 + 0x10) >> 8);
    local_30 = 2;
    local_2c = 0;
    iVar2 = FUN_0001e920(iVar6,&local_30,0x10);
    if ((-1 < iVar2) || (iVar2 = FUN_0001d43c(iVar6), iVar2 == 0x73)) {
      FUN_0001ff94(iVar6,8,param_1,DAT_00023688);
      FUN_0001ff94(iVar6,4,param_1,DAT_0002368c);
      *(int *)(param_1 + 0x14) = iVar6;
      iVar2 = FUN_0001cfcc(2,2,0x11);
      if (iVar2 != 0) {
        FUN_0001d30c(iVar2,2,&local_20);
        local_2e = (ushort)(*(int *)(param_1 + 0x18) << 8) |
                   (ushort)(byte)((uint)*(int *)(param_1 + 0x18) >> 8);
        local_30 = 2;
        local_2c = 0;
        iVar3 = FUN_0001e920(iVar2,&local_30,0x10);
        if ((iVar3 < 0) && (iVar3 = FUN_0001d43c(iVar2), iVar3 != 0x73)) {
          FUN_0001d21c(iVar6);
          FUN_0001d21c(iVar2);
          return 0xffffffff;
        }
        FUN_0001ff94(iVar2,8,param_1,DAT_00023688);
        FUN_0001ff94(iVar2,4,param_1,DAT_00023690);
        *(int *)(param_1 + 0x1c) = iVar2;
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 0;
      }
    }
    FUN_0001d21c(iVar6);
  }
  return 0xffffffff;
}


