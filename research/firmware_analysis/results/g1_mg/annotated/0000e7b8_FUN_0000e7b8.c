/* 0000e7b8 FUN_0000e7b8 */

undefined4 * FUN_0000e7b8(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  FILE *pFVar4;
  undefined4 uVar5;
  
  pcVar1 = (char *)FUN_000190b0(DAT_0000e9b0 /* "et263-crypt-type" */,0);
  if (pcVar1 == (char *)0x0) {
    pFVar4 = (FILE *)*DAT_0000e9bc;
    uVar5 = 0x165;
    pcVar1 = DAT_0000e9cc /* "%s:%s:%d: ET263 crypt type error\n" */;
  }
  else {
    iVar2 = atoi(pcVar1);
    pcVar1 = (char *)FUN_000190b0(DAT_0000e9b4 /* "et263-crypt-depth" */,0);
    if (pcVar1 != (char *)0x0) {
      iVar3 = atoi(pcVar1);
      __ptr = (undefined4 *)malloc(0xc);
      uVar5 = DAT_0000e9b8;
      if (__ptr == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      __ptr[1] = 0;
      __ptr[2] = 0;
      *__ptr = uVar5;
      switch(iVar2) {
      case 1:
        iVar2 = FUN_0000e2c4();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x179;
LAB_0000e888:
          fprintf(pFVar4,DAT_0000e9c0 /* "%s:%s:%d: ET263 crypt create error\n" */,DAT_0000e9c4 /* "et263_crypt.c" */,DAT_0000e9c8 /* "create_et263_crypt" */,uVar5);
          free(__ptr);
          return (undefined4 *)0x0;
        }
        break;
      case 2:
        iVar2 = FUN_0000e418();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x180;
          goto LAB_0000e888;
        }
        break;
      case 3:
        iVar2 = FUN_0000e580();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x187;
          goto LAB_0000e888;
        }
        break;
      case 4:
        iVar2 = FUN_0000e6b4();
        __ptr[1] = iVar2;
        if (iVar2 == 0) {
          pFVar4 = (FILE *)*DAT_0000e9bc;
          uVar5 = 0x18e;
          goto LAB_0000e888;
        }
        break;
      default:
        fprintf((FILE *)*DAT_0000e9bc,DAT_0000e9cc /* "%s:%s:%d: ET263 crypt type error\n" */,DAT_0000e9c4 /* "et263_crypt.c" */,DAT_0000e9c8 /* "create_et263_crypt" */,0x195);
        free(__ptr);
        return (undefined4 *)0x0;
      }
      __ptr[2] = iVar3;
      return __ptr;
    }
    pFVar4 = (FILE *)*DAT_0000e9bc;
    uVar5 = 0x16b;
    pcVar1 = DAT_0000e9d0 /* "%s:%s:%d: ET263 crypt depth error\n" */;
  }
  fprintf(pFVar4,pcVar1,DAT_0000e9c4 /* "et263_crypt.c" */,DAT_0000e9c8 /* "create_et263_crypt" */,uVar5);
  return (undefined4 *)0x0;
}


