/* 00019cb0 SHAFinal */

void SHAFinal(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  uint uVar2;
  size_t __n;
  
  uVar2 = *(int *)((int)param_2 + 0x14) >> 3 & 0x3f;
  pvVar1 = (void *)((int)param_2 + uVar2 + 0x1d);
  __n = -uVar2 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar2 + 0x1c) = 0x80;
  if ((int)__n < 8) {
    memset(pvVar1,0,__n);
    pvVar1 = (void *)((int)param_2 + 0x1c);
    FUN_00019b5c(pvVar1,0x40,*(undefined4 *)((int)param_2 + 0x5c));
    FUN_000186c0(param_2,pvVar1);
    memset(pvVar1,0,0x38);
  }
  else {
    memset(pvVar1,0,-uVar2 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x18);
  *(undefined4 *)((int)param_2 + 0x58) = *(undefined4 *)((int)param_2 + 0x14);
  FUN_00019b5c((int)param_2 + 0x1c,0x38,*(undefined4 *)((int)param_2 + 0x5c));
  FUN_000186c0(param_2,(int)param_2 + 0x1c);
  FUN_00019d98(param_1,param_2,0x14);
  memset(param_2,0,4);
  return;
}


