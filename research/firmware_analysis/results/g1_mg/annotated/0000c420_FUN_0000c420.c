/* 0000c420 FUN_0000c420 */

void FUN_0000c420(undefined4 *param_1)

{
  size_t __n;
  socklen_t __addr_len;
  code *pcVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_148;
  char acStack_144 [256];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  if (*(int *)(*(int *)*param_1 + 0x10) == 0) {
    FUN_00014260(param_1[6],0);
  }
  else {
    local_148 = 0;
    FUN_00014260(param_1[6],&local_44);
    iVar4 = param_1[2];
    if (((iVar4 != 0) && (psVar2 = *(short **)(iVar4 + 0x14), psVar2 != (short *)0x0)) &&
       (*psVar2 == 2)) {
      local_148 = *(undefined4 *)(psVar2 + 2);
    }
    __n = sprintf(acStack_144,DAT_0000c574 /* "rtpstat %s %d %d %d %d %d %d %d %d %08lx" */,**(undefined4 **)(iVar4 + 0x1c),local_44,local_40,
                  uStack_3c,uStack_38,uStack_34,local_30,uStack_2c,local_28,local_148);
    __addr_len = FUN_0001d36c(*(undefined4 *)(*(int *)*param_1 + 0x10));
    sendto(*(int *)(*(int *)*param_1 + 0xc),acStack_144,__n,0x40,
           *(sockaddr **)(*(int *)*param_1 + 0x10),__addr_len);
  }
  piVar3 = (int *)param_1[8];
  *piVar3 = *DAT_0000c578 * 1000;
  FUN_0001fc90(piVar3,1);
  pcVar1 = *(code **)(*(int *)*param_1 + 0x18);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(int *)*param_1);
  }
  return;
}


