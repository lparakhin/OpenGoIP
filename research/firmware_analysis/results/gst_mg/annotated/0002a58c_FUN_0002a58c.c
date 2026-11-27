/* 0002a58c FUN_0002a58c */

int FUN_0002a58c(void *param_1,int param_2)

{
  ushort local_a;
  
  local_a = (ushort)(param_2 << 8) | (ushort)((uint)param_2 >> 8);
  memcpy(param_1,&local_a,2);
  return (int)param_1 + 2;
}


