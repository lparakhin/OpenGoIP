/* 00012a0c FUN_00012a0c */

void FUN_00012a0c(int param_1)

{
  int iVar1;
  int iVar2;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x1c));
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x18));
  FUN_00011dc4(param_1);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  FUN_00023df8(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      if (*(int *)(iVar2 + 0x60) == 0) {
        FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,0x130,DAT_0001444c /* "module cli %d no partner! sleeping=%d no pre_partner aid=%d gid=%d" */,*(undefined4 *)(iVar2 + 0x24),
                     *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
      else {
        FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,DAT_00014444,DAT_00014448 /* "module cli %d no partner! sleeping=%d pre_partner=%d aid=%d gid=%d" */,
                     *(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 100),
                     *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x24),*(uint *)(iVar2 + 0x28) >> 0x10,
                     *(uint *)(iVar2 + 0x28) & 0xffff);
      }
    }
  }
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1))
  {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,0x138,DAT_00014450 /* "sim cli %d no partner! sleeping=%d pre_aid=%d gid=%d limit_t=%d active=%d" */,*(undefined4 *)(iVar2 + 0x24),
                   *(undefined4 *)(iVar2 + 100),*(uint *)(iVar2 + 0x94) & 0xffff,
                   *(uint *)(iVar2 + 0x28) & 0xffff,*(undefined4 *)(iVar2 + 0x78),
                   *(undefined1 *)(iVar2 + 0x88));
    }
  }
  return;
}


