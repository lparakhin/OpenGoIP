/* 0000cfec FUN_0000cfec */

void FUN_0000cfec(int *param_1)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  iVar1 = DAT_0000d06c + *(int *)((int)param_1 + DAT_0000d068) * 8;
  local_14 = *(undefined1 *)(iVar1 + 3);
  local_13 = *(undefined1 *)(iVar1 + 2);
  local_12 = 0;
  write(*(int *)*param_1,&local_14,2);
  *(undefined4 *)((int)param_1 + DAT_0000d070) = 1;
  FUN_0000cdc0(*(undefined4 *)(*param_1 + 4),&local_14,2,DAT_0000d074 /* "Write" */);
  return;
}


