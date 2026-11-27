/* 0000d0d0 FUN_0000d0d0 */

void FUN_0000d0d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  char acStack_2c [32];
  
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    thunk_FUN_00023bac(*(undefined4 *)(iVar2 + 0x50));
    iVar1 = *(int *)(iVar2 + 0x4c) + 1;
    *(int *)(iVar2 + 0x4c) = iVar1;
    if (((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x44) != 0)) &&
       (*(int *)(iVar2 + 0x48) <= iVar1)) {
      FUN_0001f944(0,DAT_0000d1f4 /* "bind_timing" */,DAT_0000d1f8 /* "group.c" */,DAT_0000d1fc,DAT_0000d1f0 /* "group%d bind_t=%d bint_t_l=%d" */,*param_1,
                   *(undefined4 *)(iVar2 + 0x4c),*(undefined4 *)(iVar2 + 0x48));
      FUN_0000c82c(param_1,*(undefined4 *)(iVar2 + 0x44),*(undefined4 *)(iVar2 + 0xe4),
                   *(undefined4 *)(iVar2 + 0xe8),DAT_0000d200 /* "Bind Timeout" */,1);
    }
    if (((*(int *)(iVar2 + 0xe4) != 0) && (*(int *)(iVar2 + 0xe8) != 0)) && (*DAT_0000d204 != 0)) {
      snprintf(DAT_0000d20c,0x20,DAT_0000d208 /* "S%d_BIND_RT" */,(uint)*(ushort *)(*(int *)(iVar2 + 0xe4) + 0x2c));
      snprintf(acStack_2c,0x20,DAT_0000d210,*(undefined4 *)(iVar2 + 0x4c));
      FUN_00023748(DAT_0000d20c,acStack_2c);
    }
    FUN_00023df8(*(undefined4 *)(iVar2 + 0x50),0xffffffff);
  }
  return;
}


