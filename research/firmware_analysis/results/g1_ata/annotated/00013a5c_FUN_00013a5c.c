/* 00013a5c FUN_00013a5c */

int * FUN_00013a5c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *__s;
  int iVar3;
  undefined4 uVar4;
  
  __s = (int *)malloc(DAT_00013b20);
  if (__s == (int *)0x0) {
    FUN_0003e2f0(0,DAT_00013b24 /* "serial_init" */,DAT_00013b28 /* "console.c" */,0xeb);
    return (int *)0x0;
  }
  memset(__s,0,DAT_00013b20);
  uVar4 = *(undefined4 *)(param_1 + 0x2a4);
  *(int **)(param_1 + 0x5d4) = __s;
  *__s = param_1;
  iVar3 = thunk_FUN_000139d8(__s,uVar4);
  if (iVar3 < 0) {
    free(__s);
    return (int *)0x0;
  }
  iVar3 = FUN_000415a8(DAT_00013b34,param_1,DAT_00013b2c,DAT_00013b30 /* "gsm_no_response" */);
  uVar2 = DAT_00013b40;
  uVar1 = DAT_00013b3c /* "sms_saving" */;
  uVar4 = DAT_00013b38;
  __s[1] = iVar3;
  iVar3 = FUN_000415a8(uVar2,param_1,uVar4,uVar1);
  uVar4 = DAT_00013b44;
  __s[0x370] = iVar3;
  FUN_0003bbf0(__s[2],1,__s,uVar4);
  return __s;
}


