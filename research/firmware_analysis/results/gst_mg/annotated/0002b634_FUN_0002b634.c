/* 0002b634 FUN_0002b634 */

size_t FUN_0002b634(int param_1,void *param_2,size_t param_3,sockaddr *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  FILE *pFVar4;
  
  __n = param_3;
  if (0 < (int)param_3) {
    while( true ) {
      sVar1 = sendto(param_1,param_2,__n,0,param_4,0x10);
      if ((sVar1 < 0) && (sVar1 == -1)) break;
      if ((int)(__n - sVar1) < 1) {
        return param_3;
      }
      param_2 = (void *)((int)param_2 + sVar1);
      __n = __n - sVar1;
    }
    piVar2 = __errno_location();
    switch(*piVar2) {
    case 0x61:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x61);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814 /* "%s:%s():%d : %s\n" */,DAT_0002b818 /* "stunlib.c" */,DAT_0002b81c /* "sendmessage" */,DAT_0002b820,pcVar3);
      break;
    default:
      param_3 = 0xffffffff;
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar4,DAT_0002b814 /* "%s:%s():%d : %s\n" */,DAT_0002b818 /* "stunlib.c" */,DAT_0002b81c /* "sendmessage" */,0x134,pcVar3);
      break;
    case 0x6f:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x6f);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814 /* "%s:%s():%d : %s\n" */,DAT_0002b818 /* "stunlib.c" */,DAT_0002b81c /* "sendmessage" */,DAT_0002b810,pcVar3);
      break;
    case 0x70:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x70);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814 /* "%s:%s():%d : %s\n" */,DAT_0002b818 /* "stunlib.c" */,DAT_0002b81c /* "sendmessage" */,DAT_0002b824,pcVar3);
      break;
    case 0x71:
      pFVar4 = (FILE *)*DAT_0002b80c;
      pcVar3 = strerror(0x71);
      param_3 = 0xffffffff;
      fprintf(pFVar4,DAT_0002b814 /* "%s:%s():%d : %s\n" */,DAT_0002b818 /* "stunlib.c" */,DAT_0002b81c /* "sendmessage" */,0x128,pcVar3);
    }
  }
  return param_3;
}


