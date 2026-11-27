/* 0000fd60 FUN_0000fd60 */

void FUN_0000fd60(int param_1)

{
  char acStack_20 [20];
  
  if (*(int *)(param_1 + 0x2b0) != 1) {
    FUN_0000fd50(DAT_0000fe30 /* "1000" */);
  }
  *(undefined4 *)(param_1 + 0x2b0) = 1;
  if ((((*(int *)(*(int *)(param_1 + 0x60c) + 0x1ac) == 1) &&
       ((((*(int *)(param_1 + 0x298) == 0 || (*(int *)(*(int *)(param_1 + 0x298) + 0x18) != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x2a8) + 4) != 0)) &&
        ((*(int *)(param_1 + 0x29c) == 0 || (*(int *)(*(int *)(param_1 + 0x29c) + 0x10) != 0))))))
      && (*(int *)(param_1 + 0xff4) == 0)) &&
     ((*(int *)(param_1 + DAT_0000fe34) == 0 &&
      (*(int *)(*(int *)(*(int *)(param_1 + 0x60c) + 0x9a0) + 0x10) == 0)))) {
    snprintf(acStack_20,0x10,DAT_0000fe38 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2ac));
    FUN_00054b2c(acStack_20,DAT_0000fe3c /* "LOGIN" */);
  }
  return;
}


