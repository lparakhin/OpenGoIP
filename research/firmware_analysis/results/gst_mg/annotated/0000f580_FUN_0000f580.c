/* 0000f580 FUN_0000f580 */

void FUN_0000f580(undefined4 *param_1)

{
  size_t __n;
  socklen_t __addr_len;
  int iVar1;
  sockaddr *__addr;
  short *psVar2;
  char acStack_138 [256];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(*(int *)*param_1 + 0x10) == 0) {
    FUN_00020b20(param_1[6]);
  }
  else {
    FUN_00020b20(param_1[6],&local_38);
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      psVar2 = (short *)0x0;
    }
    else {
      psVar2 = *(short **)(iVar1 + 0x14);
      if (psVar2 != (short *)0x0) {
        if (*psVar2 == 2) {
          psVar2 = *(short **)(psVar2 + 2);
        }
        else {
          psVar2 = (short *)0x0;
        }
      }
    }
    __n = sprintf(acStack_138,DAT_0000f6bc /* "rtpstat %s %d %d %d %d %d %d %d %d %08lx" */,**(undefined4 **)(iVar1 + 0x1c),local_38,local_34,
                  local_30,local_2c,local_28,local_24,local_20,local_1c,psVar2);
    __addr = *(sockaddr **)(*(int *)*param_1 + 0x10);
    iVar1 = *(int *)(*(int *)*param_1 + 0xc);
    __addr_len = FUN_0002a190(__addr);
    sendto(iVar1,acStack_138,__n,0x40,__addr,__addr_len);
  }
  *(int *)param_1[8] = *DAT_0000f6c0 * 1000;
  FUN_0002c9d4(param_1[8],1);
  if (*(code **)(*(int *)*param_1 + 0x18) != (code *)0x0) {
    (**(code **)(*(int *)*param_1 + 0x18))();
  }
  return;
}


