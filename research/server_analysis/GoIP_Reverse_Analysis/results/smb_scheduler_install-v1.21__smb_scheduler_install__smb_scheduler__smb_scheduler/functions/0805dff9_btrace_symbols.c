/* FUNCTION btrace_symbols @ 0805dff9 */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int aiStack_28 [4];
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = (undefined1 *)(aiStack_28 + 3);
  iVar1 = -(param_2 * 4 + 0x1eU & 0xfffffff0);
  aiStack_28[3] = (int)&local_10 + iVar1;
  *(int *)((int)aiStack_28 + iVar1 + 8) = param_2;
  *(int *)((int)aiStack_28 + iVar1 + 4) = aiStack_28[3];
  *(undefined4 *)((int)aiStack_28 + iVar1) = 0x805e02f;
  local_14 = __btrace();
  if (0 < local_14) {
    local_c = local_14;
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      *(undefined4 *)((int)aiStack_28 + iVar1 + 8) = *(undefined4 *)(aiStack_28[3] + local_10 * 4);
      *(undefined4 *)((int)aiStack_28 + iVar1 + 4) = 0x805e063;
      local_8 = addr_to_name();
      if (local_8 == 0) {
        *(undefined **)(local_10 * 4 + param_1) = &DAT_08065e11;
      }
      else {
        *(int *)(local_10 * 4 + param_1) = local_8;
      }
    }
    local_14 = local_c;
  }
  return local_14;
}



