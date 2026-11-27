/* 0000d5f4 FUN_0000d5f4 */

undefined4 * FUN_0000d5f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 *__ptr;
  int iVar3;
  
  __ptr = (undefined4 *)malloc(0x24);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  puVar2 = PTR_DAT_0000d6ec /* "gsm2alaw" */;
  puVar1 = PTR_s_gsm2linear_0000d6e0;
  if (param_3 == 2) {
    *__ptr = PTR_DAT_0000d6f4 /* "gsm2ulaw" */;
    __ptr[5] = 1;
    __ptr[6] = PTR_FUN_0000d6f8;
  }
  else if (param_3 == 3) {
    __ptr[6] = 0;
    *__ptr = puVar1;
    __ptr[5] = 2;
  }
  else {
    if (param_3 != 1) goto LAB_0000d654;
    __ptr[5] = 1;
    *__ptr = puVar2;
    __ptr[6] = PTR_FUN_0000d6f0;
  }
  __ptr[1] = PTR_LAB_0000d6e4;
  __ptr[2] = PTR_FUN_0000d6e8;
  iVar3 = FUN_00014f0c();
  __ptr[4] = iVar3;
  if (iVar3 != 0) {
    return __ptr;
  }
LAB_0000d654:
  free(__ptr);
  return (undefined4 *)0x0;
}


