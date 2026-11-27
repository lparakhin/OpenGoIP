/* 0000c100 FUN_0000c100 */

void FUN_0000c100(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 != 0 && param_3 != 0) {
    FUN_000106d0(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),0x1e);
    FUN_000106d0(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),0x14);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,
                 *(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_2 + 0x24),DAT_0000c25c /* "channel unbind" */);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c260 /* "operator " */);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c264 /* "CSQ 0 " */);
    FUN_000103d4(*(undefined4 *)(iVar1 + 0x14),*(uint *)(param_2 + 0x28) & 0xffff,0,
                 *(undefined4 *)(param_2 + 0x24),DAT_0000c268 /* "call done:0" */);
    *(undefined1 *)(param_2 + 0x2f) = 0x14;
    *(undefined4 *)(param_2 + 0x70) = 0x1e;
    *(undefined4 *)(param_3 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x50));
      thunk_FUN_00023bac(*(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x60));
    }
    FUN_0001f944(0,DAT_0000c270 /* "client_unbind" */,DAT_0000c274 /* "group.c" */,DAT_0000c278,DAT_0000c26c /* "m_cli%d s_cli%d  unbind!" */,
                 *(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_3 + 0x24));
  }
  return;
}


