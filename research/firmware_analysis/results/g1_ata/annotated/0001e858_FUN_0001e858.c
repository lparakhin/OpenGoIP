/* 0001e858 FUN_0001e858 */

void * FUN_0001e858(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__s;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char acStack_ec [32];
  char acStack_cc [32];
  char acStack_ac [32];
  sockaddr local_8c [7];
  
  FUN_0003e1e4(0,DAT_0001ec04 /* "fxo_create" */,DAT_0001ec08 /* "fxo.c" */,DAT_0001ec0c,DAT_0001ec00 /* "!!! FXO create: %d!!!!" */,param_1);
  __s = malloc(DAT_0001ec10);
  if (__s == (void *)0x0) {
    FUN_0003e2f0(0,DAT_0001ec04 /* "fxo_create" */,DAT_0001ec08 /* "fxo.c" */,0x304);
    return (void *)0x0;
  }
  memset(__s,0,DAT_0001ec10);
  uVar2 = DAT_0001ec1c;
  uVar1 = DAT_0001ec18 /* "call_state_checking" */;
  uVar3 = DAT_0001ec14;
  *(undefined4 *)((int)__s + 0x830) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x820) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x824) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x82c) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x834) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x2a4) = param_1;
  uVar3 = FUN_000415a8(uVar2,__s,uVar3,uVar1);
  pcVar6 = DAT_0001ec20 /* "/tmp/.dspcli%d" */;
  *(undefined4 *)((int)__s + 0x66c) = uVar3;
  snprintf(acStack_ac,0x40,pcVar6,param_1);
  unlink(acStack_ac);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,acStack_ac,0x6c);
  iVar4 = socket(1,2,0);
  uVar3 = DAT_0001ec24;
  if (-1 < iVar4) {
    iVar5 = bind(iVar4,local_8c,0x70);
    if (-1 < iVar5) {
      snprintf(acStack_cc,0x20,DAT_0001ec28 /* "/tmp/.ippui%d" */,*(undefined4 *)((int)__s + 0x2a4));
      snprintf(acStack_ec,0x20,DAT_0001ec2c /* "/tmp/.ippui_cli%d" */,*(undefined4 *)((int)__s + 0x2a4));
      uVar8 = FUN_000133a0(__s,acStack_cc,acStack_ec);
      *(int *)((int)__s + 0x10c) = (int)uVar8;
      uVar3 = DAT_0001ec30;
      if ((int)uVar8 == 0) {
LAB_0001ea6c:
        FUN_0003e1e4(0,DAT_0001ec04 /* "fxo_create" */,DAT_0001ec08 /* "fxo.c" */,uVar3,DAT_0001ec44 /* "FXO callback create unsuccessfully!" */);
        free(__s);
        return (void *)0x0;
      }
      pcVar6 = (char *)FUN_00040e80(DAT_0001ec34 /* "RMSIM_ENABLE" */,(int)((ulonglong)uVar8 >> 0x20));
      if ((pcVar6 != (char *)0x0) && (iVar5 = strcmp(pcVar6,DAT_0001ec38), iVar5 == 0)) {
        snprintf(acStack_cc,0x20,DAT_0001ec3c /* "/tmp/.smb%d" */,*(int *)((int)__s + 0x2a4) + 1);
        snprintf(acStack_ec,0x20,DAT_0001ec40 /* "/tmp/.smb_cli%d" */,*(int *)((int)__s + 0x2a4) + 1);
        iVar5 = FUN_000133a0(__s,acStack_cc,acStack_ec);
        *(int *)((int)__s + 0x110) = iVar5;
        if (iVar5 == 0) {
          uVar3 = 0x334;
          goto LAB_0001ea6c;
        }
        FUN_000252f8(__s,DAT_0001ec48 /* "MIDLE" */,5);
      }
      uVar3 = DAT_0001ec4c;
      *(int *)((int)__s + 0x1a8) = iVar4;
      FUN_0003bbf0(iVar4,1,__s,uVar3);
      FUN_0000b4f8((int)__s + 0x118,param_1);
      FUN_0001aacc(param_1,1,__s);
      FUN_0000b6d4((int)__s + 0x118,1);
      FUN_0001db60(__s);
      iVar4 = FUN_00013a5c(__s);
      if (iVar4 == 0) {
        return (void *)0x0;
      }
      iVar4 = FUN_00029654(__s);
      if (iVar4 == 0) {
        return (void *)0x0;
      }
      FUN_00034508(__s);
      FUN_00034848(__s);
      FUN_0003591c(__s);
      uVar3 = FUN_00042700(__s);
      *(undefined4 *)((int)__s + 0x5cc) = uVar3;
      uVar3 = FUN_000434ac(*(undefined4 *)((int)__s + 0x5c4),*(undefined4 *)((int)__s + 0x2a4));
      *(undefined4 *)((int)__s + 0x5c8) = uVar3;
      FUN_00025668(__s);
      FUN_000258b4(__s);
      FUN_0003b150(__s);
      FUN_0001d25c(__s,1);
      FUN_00025664(__s);
      FUN_0003b034(__s,DAT_0001ec54 /* "FXO IDLE STATE" */,DAT_0001ec50,0x1e,1,0);
      uVar7 = FUN_000415a8(1,__s,DAT_0001ec58,DAT_0001ec5c /* "reset_out_call_enable" */);
      uVar2 = DAT_0001ec68;
      uVar1 = DAT_0001ec64;
      uVar3 = DAT_0001ec60 /* "no_call_time_timing" */;
      *(undefined4 *)((int)__s + 0x814) = uVar7;
      uVar3 = FUN_000415a8(uVar2,__s,uVar1,uVar3);
      *(undefined4 *)((int)__s + 0x668) = uVar3;
      FUN_00041600(uVar3,0xffffffff);
      FUN_0001e2b8(__s);
      FUN_0000c2b0(__s);
      FUN_0001e368(__s);
      FUN_0001e720(__s);
      *(undefined4 *)((int)__s + 0x870) = 5;
      *(undefined4 *)((int)__s + 0x874) = 5;
      return __s;
    }
    uVar3 = 0x31c;
  }
  FUN_0003e2f0(0,DAT_0001ec04 /* "fxo_create" */,DAT_0001ec08 /* "fxo.c" */,uVar3);
  free(__s);
  return (void *)0x0;
}


