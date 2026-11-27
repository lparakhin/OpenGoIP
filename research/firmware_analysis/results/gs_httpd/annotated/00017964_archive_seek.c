/* 00017964 archive_seek */

void archive_seek(int param_1,long param_2)

{
  fseek(*(FILE **)(param_1 + 0x10),param_2,0);
  return;
}


