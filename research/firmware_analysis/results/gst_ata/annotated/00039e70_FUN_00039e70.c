/* 00039e70 FUN_00039e70 */

uint FUN_00039e70(int param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *__haystack;
  char acStack_60 [68];
  
  memset(acStack_60,0,0x40);
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 != 2) {
    if (iVar3 != 3) {
      return (uint)(iVar3 == 4);
    }
    __haystack = (char *)(*(int *)(param_1 + 0x44) + 0x284);
    pcVar4 = strstr(__haystack,param_2);
    piVar1 = DAT_0003a048;
    if (pcVar4 != (char *)0x0) {
      iVar3 = FUN_00039a74(DAT_0003a064 /* "H_DIAL_A_MIN" */,DAT_0003a060 /* "H_DIAL_A_MAX" */,2,1);
      *(undefined4 *)(param_1 + 0x20) = 4;
      snprintf(acStack_60,0x3f,DAT_0003a068 /* "correct number, wait %d seconds to answer" */,iVar3);
      if (*piVar1 != 0) {
        FUN_000520dc(0,DAT_0003a054 /* "human_incoming_check" */,DAT_0003a058 /* "human.c" */,DAT_0003a06c,DAT_0003a050 /* "[human line%d type%d] %s" */,
                     *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                     *(undefined4 *)(param_1 + 4),acStack_60);
      }
      FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003a05c /* "[L%d]%s" */,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_60);
      uVar2 = DAT_0003a070;
      **(int **)(param_1 + 0x34) = iVar3 * 1000;
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = uVar2;
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
      FUN_00055218(*(undefined4 *)(param_1 + 0x34),1);
      return 1;
    }
    snprintf(acStack_60,0x3f,DAT_0003a04c /* "bad incoming number:%s:%s" */,param_2,__haystack);
    if (*piVar1 != 0) {
      FUN_000520dc(0,DAT_0003a054 /* "human_incoming_check" */,DAT_0003a058 /* "human.c" */,0x174,DAT_0003a050 /* "[human line%d type%d] %s" */,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                   *(undefined4 *)(param_1 + 4),acStack_60);
    }
    FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003a05c /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_60);
  }
  return 0xffffffff;
}


