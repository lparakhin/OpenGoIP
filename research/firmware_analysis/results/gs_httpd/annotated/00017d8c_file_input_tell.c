/* 00017d8c file_input_tell */

void file_input_tell(int param_1)

{
  ftell(*(FILE **)(param_1 + 0x10));
  return;
}


