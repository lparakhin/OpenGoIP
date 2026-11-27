/* 0000c514 FUN_0000c514 */

void FUN_0000c514(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
  iVar1 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar1 + 1;
  if (iVar1 < 3) {
    FUN_000105b8(0,DAT_0000c5ac /* "sim_no_response" */,DAT_0000c5b0 /* "cli.c" */,DAT_0000c5b4,DAT_0000c5a8 /* "cli %d no response resend" */,
                 *(undefined4 *)(param_1 + 0x14),param_3);
    FUN_0000c274(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    FUN_000145c8(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


