/* 0000aa3c FUN_0000aa3c */

void FUN_0000aa3c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = DAT_0000abec /* "s_id:%d, send_channel_id:%d, sending:%d" */;
  if ((param_2[9] != 0) || (param_2[2] != 0)) {
    iVar3 = *(int *)(param_1 + 0xfd4);
    for (iVar2 = iVar3; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == *param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        *(int **)(iVar2 + 4) = param_2;
        param_2[9] = 1;
        FUN_0000a994(param_1,*(undefined4 *)(iVar2 + 0xc),*(undefined1 *)(iVar2 + 0xe5),
                     *(undefined4 *)(iVar2 + 0x9c),iVar2 + 0xa4,*(undefined2 *)(iVar2 + 0xe6),
                     *(undefined4 *)(iVar2 + 0xcec),iVar2 + 0xe8);
        return;
      }
    }
    for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xd08)) {
      FUN_0000cffc(0,DAT_0000abe4 /* "do_next_sms" */,DAT_0000abe8 /* "smsc.c" */,0x43,uVar1,*(undefined4 *)(iVar3 + 0x9c),
                   *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0xcfc));
      if ((*(int *)(iVar3 + 0xc) == 0) && (*(int *)(iVar3 + 0xcfc) == 0)) {
        FUN_0000d17c(0,DAT_0000abe4 /* "do_next_sms" */,DAT_0000abe8 /* "smsc.c" */,0x45);
        param_2[8] = *(int *)(iVar3 + 0xcf0);
        *(undefined4 *)(iVar3 + 0xcfc) = 1;
        *(int **)(iVar3 + 4) = param_2;
        param_2[9] = 1;
        uVar1 = DAT_0000abe4 /* "do_next_sms" */;
        *(int *)(iVar3 + 0xc) = *param_2;
        FUN_0000d17c(0,uVar1,DAT_0000abe8 /* "smsc.c" */,0x4b);
        FUN_0000a994(param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xe5),
                     *(undefined4 *)(iVar3 + 0x9c),iVar3 + 0xa4,*(undefined2 *)(iVar3 + 0xe6),
                     *(undefined4 *)(iVar3 + 0xcec),iVar3 + 0xe8);
        FUN_0000d17c(0,DAT_0000abe4 /* "do_next_sms" */,DAT_0000abe8 /* "smsc.c" */,0x4d);
        return;
      }
    }
  }
  return;
}


