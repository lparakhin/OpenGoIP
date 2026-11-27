/* 0000ee68 FUN_0000ee68 */

void FUN_0000ee68(int param_1)

{
  tm *__tp;
  char acStack_2c [32];
  time_t local_c [2];
  
  if (*(int *)(param_1 + DAT_0000eeb4) != 0) {
    local_c[0] = time((time_t *)0x0);
    __tp = localtime(local_c);
    strftime(acStack_2c,0x1e,DAT_0000eeb8 /* "%d/%b/%Y:%T %Z" */,__tp);
  }
  return;
}


