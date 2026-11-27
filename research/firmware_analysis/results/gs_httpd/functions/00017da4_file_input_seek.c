/* 00017da4 file_input_seek */

void file_input_seek(int param_1,long param_2,int param_3)

{
  fseek(*(FILE **)(param_1 + 0x10),param_2,param_3);
  return;
}


