/* 00026984 FUN_00026984 */

bool FUN_00026984(uint param_1)

{
  byte local_9;
  
  read(*DAT_000269c4,&local_9,1);
  return ((uint)local_9 & 1 << (param_1 & 0xff)) != 0;
}


