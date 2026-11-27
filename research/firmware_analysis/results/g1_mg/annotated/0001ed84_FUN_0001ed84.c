/* 0001ed84 FUN_0001ed84 */

size_t FUN_0001ed84(int param_1,void *param_2,size_t param_3,sockaddr *param_4)

{
  undefined4 *puVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  FILE *__stream;
  size_t __n;
  int iVar5;
  
  puVar1 = DAT_0001ef18;
  __n = param_3;
  if ((int)param_3 < 1) {
    return param_3;
  }
  while( true ) {
    sVar2 = sendto(param_1,param_2,__n,0,param_4,0x10);
    __n = __n - sVar2;
    param_2 = (void *)((int)param_2 + sVar2);
    if ((sVar2 < 0) && (sVar2 == -1)) break;
    if ((int)__n < 1) {
      return param_3;
    }
  }
  piVar3 = __errno_location();
  switch(*piVar3) {
  case 0x61:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 300;
    goto LAB_0001eea4;
  default:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x134;
    break;
  case 0x6f:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x11b;
    break;
  case 0x70:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x120;
LAB_0001eea4:
    iVar5 = iVar5 + 2;
    break;
  case 0x71:
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __stream = (FILE *)*puVar1;
    iVar5 = 0x128;
  }
  fprintf(__stream,DAT_0001ef1c /* "%s:%s():%d : %s\n" */,DAT_0001ef20 /* "stunlib.c" */,DAT_0001ef24 /* "sendmessage" */,iVar5,pcVar4);
  return 0xffffffff;
}


