/* 0002b828 FUN_0002b828 */

undefined4 FUN_0002b828(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  FILE *pFVar5;
  undefined1 auStack_bd0 [2048];
  undefined1 auStack_3d0 [956];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == -1) {
    iVar1 = socket(2,1,0);
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == -1) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar5,DAT_0002ba18 /* "%s:%s():%d : %s\n" */,DAT_0002ba1c /* "stunlib.c" */,DAT_0002ba20 /* "send_shsreq" */,0xd0,pcVar3);
      return 0xffffffff;
    }
  }
  iVar1 = connect(iVar1,(sockaddr *)(param_1 + 0xc),0x10);
  if (iVar1 == 0) {
    FUN_0002b5b0(auStack_3d0,param_1 + 0x2c);
    uVar4 = FUN_0002ad5c(auStack_3d0,auStack_bd0,0x800,param_1 + 0x12e,1);
    printf(DAT_0002ba24 /* "About to send msg of len %d to " */,uVar4);
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 0x10));
    printf(DAT_0002ba28 /* "%s \n" */,pcVar3);
    FUN_0002b634(*(undefined4 *)(param_1 + 4),auStack_bd0,uVar4,(sockaddr *)(param_1 + 0xc));
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x6a) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x6a);
      fprintf(pFVar5,DAT_0002ba18 /* "%s:%s():%d : %s\n" */,DAT_0002ba1c /* "stunlib.c" */,DAT_0002ba20 /* "send_shsreq" */,0xd9,pcVar3);
    }
    else if (iVar1 == 0x6f) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x6f);
      fprintf(pFVar5,DAT_0002ba18 /* "%s:%s():%d : %s\n" */,DAT_0002ba1c /* "stunlib.c" */,DAT_0002ba20 /* "send_shsreq" */,0xdd,pcVar3);
    }
    else if (iVar1 == 0x65) {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(0x65);
      fprintf(pFVar5,DAT_0002ba18 /* "%s:%s():%d : %s\n" */,DAT_0002ba1c /* "stunlib.c" */,DAT_0002ba20 /* "send_shsreq" */,0xe1,pcVar3);
    }
    else {
      pFVar5 = (FILE *)*DAT_0002ba14;
      pcVar3 = strerror(iVar1);
      fprintf(pFVar5,DAT_0002ba18 /* "%s:%s():%d : %s\n" */,DAT_0002ba1c /* "stunlib.c" */,DAT_0002ba20 /* "send_shsreq" */,0xe5,pcVar3);
    }
  }
  return 0xffffffff;
}


