/* 0000cc44 FUN_0000cc44 */

void FUN_0000cc44(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  FUN_0000e9f0(param_1,DAT_0000ccd4);
  FUN_0000cbf4(param_1,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000ccd8);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000ccdc,param_2,pcVar1);
  FUN_0000ecc0(param_1,DAT_0000cce0);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000cce4,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000cce8);
  return;
}


