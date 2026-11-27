/* FUNCTION btrace_symbols @ 0805557c */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_30 [4];
  int local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = (undefined1 *)(aiStack_30 + 1);
  iVar1 = -(param_2 * 4 + 0x1eU & 0xfffffff0);
  iVar2 = (int)aiStack_30 + iVar1 + 0x10;
  local_20 = iVar2;
  local_14 = iVar2;
  *(int *)((int)aiStack_30 + iVar1 + 8) = param_2;
  *(int *)((int)aiStack_30 + iVar1 + 4) = iVar2;
  *(undefined4 *)((int)aiStack_30 + iVar1) = 0x80555c9;
  local_1c = __btrace();
  if (0 < local_1c) {
    local_c = local_1c;
    for (local_8 = 0; local_8 < local_c; local_8 = local_8 + 1) {
      *(undefined4 *)((int)aiStack_30 + iVar1 + 4) = *(undefined4 *)(local_14 + local_8 * 4);
      *(undefined4 *)((int)aiStack_30 + iVar1) = 0x80555f4;
      local_10 = addr_to_name();
      if (local_10 == 0) {
        *(undefined **)(local_8 * 4 + param_1) = &DAT_0805f3d9;
      }
      else {
        *(int *)(local_8 * 4 + param_1) = local_10;
      }
    }
    local_1c = local_c;
  }
  return local_1c;
}



