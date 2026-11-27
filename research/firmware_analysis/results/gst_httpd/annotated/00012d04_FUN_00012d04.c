/* 00012d04 FUN_00012d04 */

int FUN_00012d04(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  undefined4 uVar3;
  undefined1 auStack_540 [1024];
  char local_140 [128];
  undefined1 auStack_c0 [128];
  undefined1 auStack_40 [32];
  
  memset(auStack_c0,0,0x80);
  memset(local_140,0,0x80);
  memset(auStack_40,0,0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_000125ac(uVar3);
  __s = DAT_00012e54 /* "get boundary failed!\n" */;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_00012704(uVar3,iVar1,auStack_c0,local_140,auStack_40), __s = DAT_00012e58 /* "get part failed!\n" */,
     iVar2 < 0)) {
    fputs(__s,(FILE *)*DAT_00012e5c);
    iVar2 = -1;
  }
  else {
    iVar2 = *param_2;
    if (iVar2 != 0) {
      FUN_00009e5c(param_1,iVar2,auStack_c0);
      iVar2 = param_2[1];
      if (iVar2 != 0) {
        FUN_00009e5c(param_1,iVar2,local_140);
        iVar2 = param_2[2];
        if (iVar2 != 0) {
          if (local_140[0] == '\0') {
            while (iVar2 = FUN_000128f4(*(undefined4 *)(param_1 + 0x14),iVar1,auStack_540,
                                        DAT_00012e60), 0 < iVar2) {
              auStack_540[iVar2] = 0;
              FUN_00009e5c(param_1,param_2[2],auStack_540);
            }
          }
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


