/* 0000f920 FUN_0000f920 */

void FUN_0000f920(int param_1)

{
  tm *__tp;
  time_t local_28;
  char acStack_24 [32];
  
  if (*(int *)(param_1 + DAT_0000f970) != 0) {
    local_28 = time((time_t *)0x0);
    __tp = localtime(&local_28);
    strftime(acStack_24,0x1e,DAT_0000f974 /* "%d/%b/%Y:%T %Z" */,__tp);
  }
  return;
}


