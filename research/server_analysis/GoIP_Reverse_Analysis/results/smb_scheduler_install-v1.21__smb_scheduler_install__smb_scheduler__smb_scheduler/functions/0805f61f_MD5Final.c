/* FUNCTION MD5Final @ 0805f61f */

void MD5Final(void *param_1,void *param_2)

{
  void *__s;
  uint uVar1;
  uint __n;
  
  uVar1 = *(uint *)((int)param_2 + 0x10) >> 3 & 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  __n = -uVar1 + 0x3f;
  if (__n < 8) {
    memset(__s,0,__n);
    MD5Transform(param_2,(int)param_2 + 0x18);
    memset((void *)((int)param_2 + 0x18),0,0x38);
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  MD5Transform(param_2,(int)param_2 + 0x18);
  memcpy(param_1,param_2,0x10);
  memset(param_2,0,4);
  return;
}



