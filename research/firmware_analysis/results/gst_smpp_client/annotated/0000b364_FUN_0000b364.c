/* 0000b364 FUN_0000b364 */

void FUN_0000b364(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = DAT_0000b554 /* "s_id:%d, send_channel_id:%d, sending:%d" */;
  piVar1 = DAT_0000b550;
  if ((param_2[9] != 0) || (param_2[2] != 0)) {
    iVar5 = *(int *)(param_1 + 0xfd4);
    for (iVar3 = iVar5; iVar6 = param_1, piVar4 = param_2, iVar3 != 0;
        iVar3 = *(int *)(iVar3 + 0xd08)) {
      if ((*(int *)(iVar3 + 0xc) == *param_2) && (*(int *)(iVar3 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar3 + 0xcf0);
        *(undefined4 *)(iVar3 + 0xcfc) = 1;
        *(int **)(iVar3 + 4) = param_2;
        param_2[9] = 1;
        FUN_0000b2bc(param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xe5),
                     *(undefined4 *)(iVar3 + 0x9c),iVar3 + 0xa4,*(undefined2 *)(iVar3 + 0xe6),
                     *(undefined4 *)(iVar3 + 0xcec),iVar3 + 0xe8);
        return;
      }
    }
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xd08)) {
      if (*piVar1 != 0) {
        piVar4 = *(int **)(iVar5 + 0x9c);
        param_3 = *(undefined4 *)(iVar5 + 0xc);
        param_4 = *(undefined4 *)(iVar5 + 0xcfc);
        iVar6 = iVar2;
        FUN_0000dba4(0,DAT_0000b548 /* "do_next_sms" */,DAT_0000b54c /* "smsc.c" */,0x46,iVar2,piVar4,param_3,param_4);
      }
      if ((*(int *)(iVar5 + 0xc) == 0) && (*(int *)(iVar5 + 0xcfc) == 0)) {
        if (*DAT_0000b550 != 0) {
          FUN_0000dd24(0,DAT_0000b548 /* "do_next_sms" */,DAT_0000b54c /* "smsc.c" */,0x48,iVar6,piVar4,param_3,param_4);
        }
        param_2[8] = *(int *)(iVar5 + 0xcf0);
        *(undefined4 *)(iVar5 + 0xcfc) = 1;
        *(int **)(iVar5 + 4) = param_2;
        param_2[9] = 1;
        *(int *)(iVar5 + 0xc) = *param_2;
        if (*DAT_0000b550 != 0) {
          FUN_0000dd24(0,DAT_0000b548 /* "do_next_sms" */,DAT_0000b54c /* "smsc.c" */,0x4e,iVar6,piVar4,param_3,param_4);
        }
        FUN_0000b2bc(param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 0xe5),
                     *(undefined4 *)(iVar5 + 0x9c),iVar5 + 0xa4,*(undefined2 *)(iVar5 + 0xe6),
                     *(undefined4 *)(iVar5 + 0xcec),iVar5 + 0xe8);
        if (*DAT_0000b550 == 0) {
          return;
        }
        FUN_0000dd24(0,DAT_0000b548 /* "do_next_sms" */,DAT_0000b54c /* "smsc.c" */,0x50);
        return;
      }
    }
  }
  return;
}


