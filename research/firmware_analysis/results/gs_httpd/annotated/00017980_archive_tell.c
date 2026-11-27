/* 00017980 archive_tell */

void archive_tell(int param_1)

{
  ftell(*(FILE **)(param_1 + 0x10));
  return;
}


