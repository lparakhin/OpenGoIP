/* 0004916c FUN_0004916c */

void FUN_0004916c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  byte bVar1;
  byte *pbVar2;
  int *__ptr;
  size_t sVar3;
  char *__dest;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  bool bVar10;
  char acStack_440 [1016];
  undefined1 auStack_48 [8];
  byte local_40 [36];
  
  memset(acStack_440,0,0x400);
  if (param_1 != 0) {
    __ptr = (int *)calloc(1,0x24);
    uVar8 = DAT_00049384;
    if (__ptr != (int *)0x0) {
      iVar4 = *(int *)(DAT_00049388 + 4);
      iVar7 = *(int *)(param_1 + 0x44) + -1;
      *(int *)(param_1 + 0x44) = iVar7;
      *__ptr = iVar7;
      if (iVar4 == 0) {
        snprintf(acStack_440,0x400,DAT_0004938c /* "RECEIVE:%d;id:%.64s;password:%.64s;srcnum:%s;msg:%s" */,iVar7,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0xc),param_2,param_3);
      }
      else {
        memset(local_40,0,0x1e);
        snprintf((char *)local_40,0x14,DAT_00049390,param_7);
        pbVar2 = local_40;
        while( true ) {
          pbVar9 = pbVar2;
          bVar1 = *pbVar9;
          if (bVar1 == 0) break;
          pbVar2 = pbVar9 + 1;
          if (bVar1 == 0x20 || bVar1 == 0x3a) {
            *pbVar9 = 0x2d;
          }
        }
        puVar5 = (undefined1 *)(uint)local_40[0];
        bVar10 = puVar5 != (undefined1 *)0x0;
        if (bVar10) {
          puVar5 = auStack_48;
        }
        puVar6 = DAT_00049394;
        if (bVar10) {
          puVar6 = puVar5 + 8;
        }
        snprintf(acStack_440,0x400,DAT_00049398 /* "RECEIVE:%d;id:%.64s;password:%.64s;srcnum:%s;smscnum:%s;senttime:%s;msg:%s" */,*__ptr,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0xc),param_2,param_6,puVar6,param_3);
      }
      sVar3 = strlen(acStack_440);
      __ptr[2] = sVar3;
      __dest = (char *)calloc(1,sVar3 + 1);
      __ptr[1] = (int)__dest;
      if (__dest != (char *)0x0) {
        strcpy(__dest,acStack_440);
        iVar4 = *(int *)(param_1 + 0x48);
        __ptr[5] = param_4;
        __ptr[3] = iVar4;
        __ptr[8] = param_1;
        __ptr[4] = param_5;
        iVar4 = FUN_000551cc(*(int *)(param_1 + 0x4c) * 1000,__ptr,DAT_000493a0,DAT_000493a4 /* "recv_send" */);
        __ptr[6] = iVar4;
        if (iVar4 == 0) {
          FUN_000521e4(0,DAT_0004937c /* "new_recv" */,DAT_00049380 /* "smsudps.c" */,DAT_000493a8);
        }
        FUN_00055218(__ptr[6],0);
        __ptr[7] = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = __ptr;
        FUN_00048a50(__ptr);
        return;
      }
      free(__ptr);
      uVar8 = DAT_0004939c;
    }
    FUN_000521e4(0,DAT_0004937c /* "new_recv" */,DAT_00049380 /* "smsudps.c" */,uVar8);
  }
  return;
}


