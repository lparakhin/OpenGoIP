/* 0000f2e4 FUN_0000f2e4 */

void FUN_0000f2e4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(char *)(param_1 + 0x18c) != '\x01') {
    FUN_0000f26c();
    FUN_0000a26c(param_1,param_2);
    *(undefined4 *)(param_1 + 0x964) = 1;
    return;
  }
  pcVar1 = strdup(param_2);
  FUN_0001b2cc(*(undefined4 *)(param_1 + 0x164),pcVar1);
  return;
}


