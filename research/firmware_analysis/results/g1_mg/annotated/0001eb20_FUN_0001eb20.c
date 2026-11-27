/* 0001eb20 FUN_0001eb20 */

void FUN_0001eb20(int param_1)

{
  int *piVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  sockaddr *__addr;
  undefined4 uVar4;
  undefined1 auStack_bd0 [2048];
  undefined1 auStack_3d0 [952];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == -1) {
    iVar3 = socket(2,1,0);
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      fprintf((FILE *)*DAT_0001ecec,DAT_0001ecf0 /* "%s:%s():%d : %s\n" */,DAT_0001ecf4 /* "stunlib.c" */,DAT_0001ecf8 /* "send_shsreq" */,0xd0,pcVar2);
      return;
    }
  }
  __addr = (sockaddr *)(param_1 + 0xc);
  iVar3 = connect(iVar3,__addr,0x10);
  if (iVar3 == 0) {
    FUN_0001ed00(auStack_3d0,param_1 + 0x2c);
    uVar4 = FUN_0001e1e4(auStack_3d0,auStack_bd0,0x800,param_1 + 0x130,1);
    printf(DAT_0001ecfc /* "About to send msg of len %d to " */,uVar4);
    FUN_0001eb00(__addr);
    FUN_0001ed84(*(undefined4 *)(param_1 + 4),auStack_bd0,uVar4,__addr);
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  if (iVar3 == 0x6a) {
    pcVar2 = strerror(0x6a);
    __stream = (FILE *)*DAT_0001ecec;
    uVar4 = 0xd9;
  }
  else {
    if (iVar3 < 0x6b) {
      if (iVar3 == 0x65) {
        pcVar2 = strerror(0x65);
        __stream = (FILE *)*DAT_0001ecec;
        uVar4 = 0xe1;
        goto LAB_0001eb98;
      }
    }
    else if (iVar3 == 0x6f) {
      pcVar2 = strerror(0x6f);
      __stream = (FILE *)*DAT_0001ecec;
      uVar4 = 0xdd;
      goto LAB_0001eb98;
    }
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    __stream = (FILE *)*DAT_0001ecec;
    uVar4 = 0xe5;
  }
LAB_0001eb98:
  fprintf(__stream,DAT_0001ecf0 /* "%s:%s():%d : %s\n" */,DAT_0001ecf4 /* "stunlib.c" */,DAT_0001ecf8 /* "send_shsreq" */,uVar4,pcVar2);
  return;
}


