/* 0000a570 FUN_0000a570 */

int FUN_0000a570(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  param_3 = param_3 + -3;
  iVar2 = *(int *)(param_1 + 0x4a4);
  iVar1 = iVar2;
  if (iVar2 != 0) {
    if (param_3 <= iVar2) {
      *(undefined4 *)(param_1 + 0x4a4) = 0;
    }
    iVar1 = 0;
    if (iVar2 < param_3) {
      FUN_000117f0(0,DAT_0000a5e0 /* "simdata_check" */,DAT_0000a5e4 /* "cli.c" */,DAT_0000a5e8,DAT_0000a5ec /* "cli%d SIM data len error, len=%d sim_len=%d" */,
                   *(undefined4 *)(param_1 + 0x14),param_3,iVar2);
      iVar1 = -1;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
    }
  }
  return iVar1;
}


