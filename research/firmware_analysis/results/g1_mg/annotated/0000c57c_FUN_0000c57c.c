/* 0000c57c FUN_0000c57c */

undefined4 FUN_0000c57c(undefined4 *param_1)

{
  undefined4 uVar1;
  size_t __n;
  socklen_t __addr_len;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  char acStack_58 [64];
  
  piVar7 = (int *)param_1[4];
  if (piVar7 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = param_1[2];
    if ((*(uint *)(iVar3 + 8) & 1) != 0) {
      (**(code **)(*piVar7 + 0x1c))(piVar7,param_1[3],1,param_1,DAT_0000c878);
      if ((*(uint *)param_1[6] & 8) == 0) {
        iVar3 = param_1[8];
        if (iVar3 == 0) {
          uVar5 = rand();
          iVar3 = FUN_0001fc38((uVar5 & 0x7ff) + 500,param_1,DAT_0000c86c,DAT_0000c870 /* "media_channel_do_rtcp" */);
          param_1[8] = iVar3;
        }
        FUN_0001fc90(iVar3,1);
      }
      iVar3 = param_1[2];
    }
    if ((*(uint *)(iVar3 + 8) & 2) != 0) {
      if ((*(uint *)(param_1[4] + 8) & 1) == 0) {
        if (param_1[7] == 0) {
          uVar1 = FUN_0000ef2c(0x1e,0xfa,1000);
          param_1[7] = uVar1;
        }
        FUN_00013630(param_1[6],1,param_1,DAT_0000c860);
        (**(code **)(*(int *)param_1[4] + 0x1c))
                  ((int *)param_1[4],param_1[3],4,param_1,DAT_0000c864);
        FUN_0000efec(param_1[7]);
      }
      else {
        FUN_00013630(param_1[6],1,param_1,DAT_0000c874);
        (**(code **)(*(int *)param_1[4] + 0x1c))((int *)param_1[4],param_1[3],4,param_1,0);
      }
      if ((*(uint *)param_1[6] & 8) == 0) {
        iVar3 = param_1[8];
        if (iVar3 == 0) {
          uVar5 = rand();
          iVar3 = FUN_0001fc38((uVar5 & 0x7ff) + 500,param_1,DAT_0000c86c,DAT_0000c870 /* "media_channel_do_rtcp" */);
          param_1[8] = iVar3;
        }
        FUN_0001fc90(iVar3,1);
      }
    }
    iVar3 = *(int *)(*(int *)*param_1 + 0x10);
    param_1[5] = 1;
    if (iVar3 != 0) {
      iVar3 = param_1[2];
      psVar2 = *(short **)(iVar3 + 0x14);
      uVar1 = 0;
      uVar6 = 0;
      uVar8 = 0;
      uVar5 = 0;
      if ((psVar2 != (short *)0x0) && (*psVar2 == 2)) {
        uVar1 = *(undefined4 *)(psVar2 + 2);
        uVar5 = (uint)(ushort)psVar2[1];
      }
      psVar2 = *(short **)(iVar3 + 0xc);
      if ((psVar2 != (short *)0x0) && (*psVar2 == 2)) {
        uVar6 = *(undefined4 *)(psVar2 + 2);
        uVar8 = (uint)(ushort)psVar2[1];
      }
      if (*(int *)(iVar3 + 8) == 2) {
        uVar4 = 0x72;
      }
      else if (*(int *)(iVar3 + 8) == 1) {
        uVar4 = 0x66;
      }
      else {
        uVar4 = 0x62;
      }
      __n = sprintf(acStack_58,DAT_0000c868 /* "start %s %c %08lx:%d %08lx:%d" */,**(undefined4 **)(iVar3 + 0x1c),uVar4,uVar6,
                    (uVar8 & 0xff) << 8 | uVar8 >> 8,uVar1,(uVar5 & 0xff) << 8 | uVar5 >> 8);
      __addr_len = FUN_0001d36c(*(undefined4 *)(*(int *)*param_1 + 0x10));
      sendto(*(int *)(*(int *)*param_1 + 0xc),acStack_58,__n,0x40,
             *(sockaddr **)(*(int *)*param_1 + 0x10),__addr_len);
    }
    uVar1 = 0;
  }
  return uVar1;
}


