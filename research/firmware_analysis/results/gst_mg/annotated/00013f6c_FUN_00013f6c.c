/* 00013f6c FUN_00013f6c */

int FUN_00013f6c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__nptr;
  int iVar1;
  
  iVar1 = param_1[2];
  __nptr = (char *)FUN_000258d4(DAT_00013fc4 /* "packetize-period" */,0,param_3,param_4,param_4);
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    if (iVar1 < 0x14) {
      iVar1 = 0x14;
    }
    else if (199 < iVar1) {
      iVar1 = 200;
    }
    iVar1 = FUN_0002e3c4(iVar1 + (uint)(*(ushort *)(*param_1 + 0x16) >> 1));
  }
  return iVar1;
}


