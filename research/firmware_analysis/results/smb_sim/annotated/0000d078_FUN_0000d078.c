/* 0000d078 FUN_0000d078 */

void FUN_0000d078(int *param_1)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  
  local_f = 0;
  local_e = 0;
  local_10 = 0x3f;
  write(*(int *)*param_1,&local_10,2);
  *(undefined4 *)((int)param_1 + DAT_0000d0dc) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_10,2,DAT_0000d0e0 /* "Write" */);
  return;
}


