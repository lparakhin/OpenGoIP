/* 00010060 return_msg */

void return_msg(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,void *param_5,
               size_t param_6)

{
  uint32_t local_fcc;
  uint32_t local_fc8;
  uint32_t local_fc4;
  uint32_t local_fc0;
  undefined1 auStack_fbc [4];
  undefined1 auStack_fb8 [4];
  undefined1 auStack_fb4 [4];
  undefined1 auStack_fb0 [4];
  undefined1 auStack_fac [3984];
  
  memset(auStack_fbc,0,4000);
  local_fc0 = htonl(param_2);
  local_fc4 = htonl(param_3);
  local_fc8 = htonl(param_4);
  memcpy(auStack_fb8,&local_fc0,4);
  memcpy(auStack_fb4,&local_fc4,4);
  memcpy(auStack_fb0,&local_fc8,4);
  memcpy(auStack_fac,param_5,param_6);
  local_fcc = htonl(param_6 + 0x10);
  memcpy(auStack_fbc,&local_fcc,4);
  send(param_1,auStack_fbc,param_6 + 0x10,0x40);
  return;
}


