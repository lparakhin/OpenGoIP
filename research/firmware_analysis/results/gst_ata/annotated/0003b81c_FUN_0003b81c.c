/* 0003b81c FUN_0003b81c */

void FUN_0003b81c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*DAT_0003b924 != 0) {
    param_2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
    param_3 = *(undefined4 *)(param_1 + 4);
    iVar1 = DAT_0003b928 /* "[human line%d type%d] %s" */;
    param_4 = DAT_0003b934 /* "answer call" */;
    FUN_000520dc(0,DAT_0003b92c /* "human_dial_answer" */,DAT_0003b930 /* "human.c" */,DAT_0003b938,DAT_0003b928 /* "[human line%d type%d] %s" */,param_2,param_3,DAT_0003b934 /* "answer call" */)
    ;
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b93c /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b934 /* "answer call" */,iVar1,
               param_2,param_3,param_4);
  FUN_000281e0(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10c));
  if (*DAT_0003b924 != 0) {
    param_2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
    param_3 = *(undefined4 *)(param_1 + 4);
    iVar1 = DAT_0003b928 /* "[human line%d type%d] %s" */;
    param_4 = DAT_0003b940 /* "answer call done" */;
    FUN_000520dc(0,DAT_0003b92c /* "human_dial_answer" */,DAT_0003b930 /* "human.c" */,DAT_0003b944,DAT_0003b928 /* "[human line%d type%d] %s" */,param_2,param_3,DAT_0003b940 /* "answer call done" */)
    ;
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b93c /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b940 /* "answer call done" */,iVar1,
               param_2,param_3,param_4);
  FUN_0003aa98(param_1,0);
  return;
}


