/* 0001af04 FUN_0001af04 */

undefined4 * FUN_0001af04(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  FILE *__stream;
  undefined4 uVar4;
  
  pcVar1 = (char *)FUN_000258d4(DAT_0001b0f4 /* "et263-crypt-type" */,0);
  if (pcVar1 == (char *)0x0) {
    fprintf((FILE *)*DAT_0001b100,DAT_0001b108 /* "%s:%s:%d: ET263 crypt type error\n" */,DAT_0001b10c /* "et263_crypt.c" */,DAT_0001b110 /* "create_et263_crypt" */,DAT_0001b128);
    return (undefined4 *)0x0;
  }
  iVar2 = atoi(pcVar1);
  pcVar1 = (char *)FUN_000258d4(DAT_0001b0f8 /* "et263-crypt-depth" */,0);
  if (pcVar1 == (char *)0x0) {
    fprintf((FILE *)*DAT_0001b100,DAT_0001b124 /* "%s:%s:%d: ET263 crypt depth error\n" */,DAT_0001b10c /* "et263_crypt.c" */,DAT_0001b110 /* "create_et263_crypt" */,DAT_0001b120);
    return (undefined4 *)0x0;
  }
  iVar3 = atoi(pcVar1);
  __ptr = (undefined4 *)malloc(0xc);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  __ptr[1] = 0;
  __ptr[2] = 0;
  *__ptr = DAT_0001b0fc;
  switch(iVar2) {
  case 1:
    iVar2 = FUN_0001ad74();
    __ptr[1] = iVar2;
    if (iVar2 != 0) {
LAB_0001afa4:
      __ptr[2] = iVar3;
      return __ptr;
    }
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b118;
    break;
  case 2:
    iVar2 = FUN_0001add8();
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = 0x180;
    break;
  case 3:
    iVar2 = FUN_0001ae3c();
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b11c;
    break;
  case 4:
    iVar2 = FUN_0001aea0(__ptr);
    __ptr[1] = iVar2;
    if (iVar2 != 0) goto LAB_0001afa4;
    __stream = (FILE *)*DAT_0001b100;
    uVar4 = DAT_0001b12c;
    break;
  default:
    fprintf((FILE *)*DAT_0001b100,DAT_0001b108 /* "%s:%s:%d: ET263 crypt type error\n" */,DAT_0001b10c /* "et263_crypt.c" */,DAT_0001b110 /* "create_et263_crypt" */,DAT_0001b104);
    free(__ptr);
    return (undefined4 *)0x0;
  }
  fprintf(__stream,DAT_0001b114 /* "%s:%s:%d: ET263 crypt create error\n" */,DAT_0001b10c /* "et263_crypt.c" */,DAT_0001b110 /* "create_et263_crypt" */,uVar4);
  free(__ptr);
  return (undefined4 *)0x0;
}


