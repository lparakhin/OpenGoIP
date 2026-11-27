/* 00010020 load_atcmd_set */

void load_atcmd_set(int param_1)

{
  *(undefined4 *)(param_1 + 0x8f4) = DAT_00010044;
  *(undefined4 *)(param_1 + 0x158) = DAT_00010048;
  *(undefined4 *)(param_1 + 0x8f0) = DAT_0001004c;
  *(undefined4 *)(param_1 + 0x8ec) = DAT_00010050;
  return;
}


