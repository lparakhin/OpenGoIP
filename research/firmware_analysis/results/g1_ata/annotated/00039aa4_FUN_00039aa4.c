/* 00039aa4 FUN_00039aa4 */

void FUN_00039aa4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__ptr;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char acStack_420 [1024];
  
  memset(acStack_420,0,0x400);
  if (param_1 != 0) {
    __ptr = (int *)calloc(1,0x24);
    pcVar3 = DAT_00039c10 /* "RECEIVE:%d;id:%.64s;password:%.64s;srcnum:%s;msg:%s" */;
    uVar4 = DAT_00039c08;
    if (__ptr != (int *)0x0) {
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x44) + -1;
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      *(int *)(param_1 + 0x44) = iVar5;
      *__ptr = iVar5;
      snprintf(acStack_420,0x400,pcVar3,iVar5,uVar6,uVar4,param_2,param_3);
      sVar2 = strlen(acStack_420);
      __ptr[2] = sVar2;
      pcVar3 = (char *)calloc(1,sVar2 + 1);
      __ptr[1] = (int)pcVar3;
      if (pcVar3 != (char *)0x0) {
        strcpy(pcVar3,acStack_420);
        iVar5 = *(int *)(param_1 + 0x4c);
        __ptr[3] = *(int *)(param_1 + 0x48);
        __ptr[5] = param_4;
        __ptr[8] = param_1;
        uVar4 = DAT_00039c18;
        __ptr[4] = param_5;
        iVar5 = FUN_000415a8(iVar5 * 1000,__ptr,uVar4,DAT_00039c1c /* "recv_send" */);
        uVar1 = DAT_00039c20;
        uVar6 = DAT_00039c0c /* "new_recv" */;
        uVar4 = DAT_00039c04 /* "smsudps.c" */;
        __ptr[6] = iVar5;
        if (iVar5 == 0) {
          FUN_0003e2f0(0,uVar6,uVar4,uVar1);
        }
        FUN_00041600(__ptr[6],0);
        iVar5 = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = __ptr;
        __ptr[7] = iVar5;
        FUN_0003987c(__ptr);
        return;
      }
      free(__ptr);
      __ptr = (int *)0x0;
      uVar4 = DAT_00039c14;
    }
    FUN_0003e2f0(__ptr,DAT_00039c0c /* "new_recv" */,DAT_00039c04 /* "smsudps.c" */,uVar4);
  }
  return;
}


