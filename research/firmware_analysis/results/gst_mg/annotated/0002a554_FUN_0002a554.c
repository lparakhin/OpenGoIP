/* 0002a554 FUN_0002a554 */

int FUN_0002a554(void *param_1,uint param_2)

{
  uint local_c;
  
  local_c = (param_2 ^ (param_2 >> 0x10 | param_2 << 0x10)) >> 8 & 0xffff00ff ^
            (param_2 >> 8 | param_2 << 0x18);
  memcpy(param_1,&local_c,4);
  return (int)param_1 + 4;
}


