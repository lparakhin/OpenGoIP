/* 0000a890 FUN_0000a890 */

int FUN_0000a890(int param_1,int param_2)

{
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x9c) == param_2) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


