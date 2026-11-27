/* 0000a890 FUN_0000a890 */

void FUN_0000a890(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x9c) == param_2) break;
    param_1 = *(int *)(param_1 + 0xd08);
  }
  return;
}


