/* 00011d28 FUN_00011d28 */

undefined4 * FUN_00011d28(int param_1)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_11c [256];
  undefined4 local_1c;
  
  pcVar1 = getenv(DAT_00011e8c /* "VPDSP_DEV" */);
  pcVar6 = DAT_00011e90 /* "/dev/vpdsp" */;
  if (pcVar1 != (char *)0x0) {
    pcVar6 = pcVar1;
  }
  sprintf(acStack_11c,DAT_00011e94 /* "%sctl%d" */,pcVar6,param_1);
  __fd = open(acStack_11c,2);
  if (__fd < 0) {
    if (param_1 != 0) {
      return (undefined4 *)0x0;
    }
    sprintf(acStack_11c,DAT_00011eb0 /* "%sctl" */,pcVar6);
    __fd = open(acStack_11c,2);
    if (__fd < 0) {
      return (undefined4 *)0x0;
    }
  }
  local_1c = 3;
  iVar2 = ioctl(__fd,DAT_00011e98);
  if (iVar2 < 0) {
    close(__fd);
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)malloc(0x20);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      *puVar3 = DAT_00011e9c;
      puVar4 = (undefined4 *)malloc(0x18);
      puVar4[3] = 0;
      uVar5 = DAT_00011ea0 /* "vpdspctl" */;
      puVar4[4] = 0;
      puVar4[5] = 0;
      iVar2 = DAT_00011ea4;
      puVar4[1] = uVar5;
      *puVar4 = DAT_00011ea8 /* "input" */;
      puVar4[2] = 2;
      puVar4[3] = iVar2;
      puVar4[4] = iVar2 + 0x20;
      puVar3[1] = puVar4;
      uVar5 = FUN_000267a0();
      puVar3[2] = __fd;
      puVar3[3] = uVar5;
      FUN_00025414(__fd,1,puVar3,DAT_00011eac);
    }
  }
  return puVar3;
}


