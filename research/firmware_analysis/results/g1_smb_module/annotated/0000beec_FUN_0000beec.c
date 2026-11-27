/* 0000beec FUN_0000beec */

void FUN_0000beec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x40));
  uVar3 = DAT_0000bf88;
  uVar2 = DAT_0000bf84 /* "cli.c" */;
  uVar1 = DAT_0000bf80 /* "sim_no_response" */;
  iVar4 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar4 + 1;
  if (iVar4 < 3) {
    FUN_000116e0(0,uVar1,uVar2,uVar3,DAT_0000bf8c /* "cli %d no response resend" */,*(undefined4 *)(param_1 + 0x14));
    FUN_0000ac50(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    FUN_00015bfc(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


