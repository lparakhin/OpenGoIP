/* 00026ea4 channel_open_dsp */

undefined4 channel_open_dsp(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_74 [32];
  char acStack_54 [64];
  
  snprintf(acStack_54,0x40,DAT_00026f8c /* /dev/vpdspctl%d */,*(undefined4 *)(param_1 + 0x2ac));
  iVar1 = open(acStack_54,DAT_00026f90);
  uVar4 = DAT_00026f94;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __debug_log(4,DAT_00026f9c /* channel_open_dsp */,DAT_00026fa0 /* fxo.c */,500,DAT_00026f98 /* %s:%s */,acStack_54,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x240) = iVar1;
    register_sock(iVar1,1,param_1,uVar4);
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0x808) == '\0') {
        iVar1 = sprintf(acStack_74,DAT_00026fa4 /* MGOPEN%d */,*(undefined4 *)(param_1 + 0x2ac));
        ata_emit_event(param_1,DAT_00026fa8 /* HookDown */,0);
        unix_write(param_1,acStack_74,iVar1);
        *(undefined1 *)(param_1 + 0x808) = 1;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


