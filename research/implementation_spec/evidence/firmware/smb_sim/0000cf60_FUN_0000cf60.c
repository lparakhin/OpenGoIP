/* 0000cf60 FUN_0000cf60 */

void FUN_0000cf60(int *param_1)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_10 = *(undefined1 *)(*(int *)((int)param_1 + DAT_0000cfdc) * 8 + DAT_0000cfe0 + 1);
  local_f = *(undefined1 *)(DAT_0000cfe0 + *(int *)((int)param_1 + DAT_0000cfdc) * 8);
  local_e = 0;
  write(*(int *)*param_1,&local_10,2);
  *(undefined4 *)((int)param_1 + DAT_0000cfe4) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_10,2,DAT_0000cfe8 /* "Write" */);
  return;
}


