/* 00026154 FUN_00026154 */

void FUN_00026154(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_28;
  int local_24;
  uint local_1c;
  
  memset(&local_28,0,0x10);
  local_28 = *(undefined4 *)(param_1 + 0x2ac);
  FUN_000176c0(&local_28);
  *DAT_00026274 = 0;
  if ((param_2 & 1) != 0) {
    if (0xb < local_1c - 3) {
      return;
    }
    if ((*DAT_00026278 == 0) && (*DAT_0002627c == 0)) {
      FUN_000520dc(0,DAT_00026284 /* "handle_dtmf_key" */,DAT_00026288 /* "fxo.c" */,DAT_0002628c,DAT_00026280 /* "event->time=%d channel->timestamp=%d" */,local_24,
                   *(undefined4 *)(param_1 + 0xfec));
      if (((uint)*(ushort *)(param_1 + DAT_00026290) != (local_1c & 0xffff)) ||
         ((local_24 != *(int *)(param_1 + 0xfec) && (iVar1 = FUN_00026120(), iVar1 != 0)))) {
        FUN_0002604c(param_1,local_1c & 0xff);
      }
      *(short *)(param_1 + DAT_00026290) = (short)local_1c;
      *(int *)(param_1 + 0xfec) = local_24;
    }
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    FUN_000521e4(0,DAT_00026294 /* "fxo_callback" */,DAT_00026288 /* "fxo.c" */,0x280);
  }
  return;
}


