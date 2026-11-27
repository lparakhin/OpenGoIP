/* 000107bc callback_create */

int * callback_create(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_0001085c /* callback_create */,DAT_00010860 /* callback.c */,0xfc);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_00010864 /* /tmp/.smb_cli%d */,*param_1);
    iVar1 = ata_callback_init(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      uVar2 = *param_1;
      param_1[0x223] = __s;
      *__s = (int)param_1;
      set_default_path(__s,uVar2);
    }
  }
  return __s;
}


