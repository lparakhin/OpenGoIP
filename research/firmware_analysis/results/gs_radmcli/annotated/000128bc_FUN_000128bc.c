/* 000128bc FUN_000128bc */

void FUN_000128bc(int param_1)

{
  int iVar1;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_18 = 0;
  local_14 = param_1;
  while ((local_18 < *DAT_00012b90 && (local_14 != 0))) {
    iVar1 = local_18 * 8 + *DAT_00012b94;
    if ((*(char *)(iVar1 + 6) != '\0' || (int)((uint)*(byte *)(iVar1 + 7) << 0x18) >> 0x10 != 0) &&
       (-1 < *(int *)(local_18 * 8 + *DAT_00012b94))) {
      local_1c = 0;
      if (((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 1) != 0) ||
         ((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 2) != 0)) {
        local_1c = 1;
      }
      if ((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 4) != 0) {
        local_1c = local_1c | 4;
      }
      if ((*(ushort *)(local_18 * 8 + *DAT_00012b94 + 6) & 0xfff8) != 0) {
        local_1c = local_1c | 8;
        dlog(0,DAT_00012b9c /* dispatch_sock_events */,DAT_00012ba0 /* app.c */,0x1d4,DAT_00012b98 /* error: %d */,
             *(undefined4 *)(local_18 * 8 + *DAT_00012b94));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4 + 4));
      if (iVar1 != 0) {
        (**(code **)(local_18 * 0xc + *DAT_00012ba4 + 4))
                  (*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4),local_1c,
                   *(undefined4 *)(local_18 * 8 + *DAT_00012b94));
      }
      log_function_exit(*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4 + 4));
      iVar1 = local_18 * 8 + *DAT_00012b94;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + 7) = 0;
      local_14 = local_14 + -1;
    }
    local_18 = local_18 + 1;
  }
  return;
}


