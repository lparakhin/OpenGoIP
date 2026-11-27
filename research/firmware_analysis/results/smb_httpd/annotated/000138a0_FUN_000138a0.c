/* 000138a0 FUN_000138a0 */

undefined4 FUN_000138a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  FILE *__stream;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_540 [1024];
  undefined1 auStack_140 [32];
  char local_120 [128];
  undefined1 auStack_a0 [128];
  
  memset(auStack_a0,0,0x80);
  memset(local_120,0,0x80);
  memset(auStack_140,0,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_000134d4(uVar4);
  if (iVar1 == 0) {
    __stream = (FILE *)*DAT_000139fc;
    __s = DAT_00013a00 /* "get boundary failed!\n" */;
  }
  else {
    iVar2 = FUN_00013520(uVar4,iVar1,auStack_a0,local_120,auStack_140);
    if (-1 < iVar2) {
      if (*param_2 != 0) {
        FUN_000098cc(param_1,*param_2,auStack_a0);
        if (((param_2[1] != 0) && (FUN_000098cc(param_1,param_2[1],local_120), param_2[2] != 0)) &&
           (local_120[0] == '\0')) {
          while (iVar2 = FUN_000136c4(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_540,DAT_00013a08
                                     ), 0 < iVar2) {
            iVar3 = param_2[2];
            auStack_540[iVar2] = 0;
            FUN_000098cc(param_1,iVar3,auStack_540);
          }
        }
      }
      return 0;
    }
    __stream = (FILE *)*DAT_000139fc;
    __s = DAT_00013a04 /* "get part failed!\n" */;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


