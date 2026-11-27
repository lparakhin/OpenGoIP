/* 0000cc70 FUN_0000cc70 */

void FUN_0000cc70(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  FUN_0000ea1c(param_1,DAT_0000cd00);
  FUN_0000cc20(param_1,param_2,param_3);
  FUN_0000ecec(param_1,DAT_0000cd04);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  FUN_0000ecec(param_1,DAT_0000cd08,param_2,pcVar1);
  FUN_0000ecec(param_1,DAT_0000cd0c);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  FUN_0000ecec(param_1,DAT_0000cd10,param_2,param_3);
  FUN_0000ecec(param_1,DAT_0000cd14);
  return;
}


