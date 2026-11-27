/* 00009634 FUN_00009634 */

void FUN_00009634(int param_1,uint param_2,uint param_3,uint param_4,void *param_5,size_t param_6)

{
  uint __n;
  uint local_fbc;
  uint local_fb8;
  uint local_fb4;
  uint local_fb0;
  undefined1 auStack_fac [3984];
  
  memset(&local_fbc,0,4000);
  local_fb8 = (param_2 & 0xff0000) >> 8 | param_2 >> 0x18 | (param_2 & 0xff00) << 8 |
              param_2 << 0x18;
  local_fb4 = (param_3 & 0xff0000) >> 8 | param_3 >> 0x18 | (param_3 & 0xff00) << 8 |
              param_3 << 0x18;
  local_fb0 = (param_4 & 0xff0000) >> 8 | param_4 >> 0x18 | (param_4 & 0xff00) << 8 |
              param_4 << 0x18;
  __n = param_6 + 0x10;
  memcpy(auStack_fac,param_5,param_6);
  local_fbc = (__n & 0xff0000) >> 8 | __n >> 0x18 | (__n & 0xff00) << 8 | __n * 0x1000000;
  send(param_1,&local_fbc,__n,0x40);
  return;
}


