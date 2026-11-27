/* 0000a7ec FUN_0000a7ec */

void FUN_0000a7ec(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *__s;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0000a7b8();
    goto LAB_0000a8e4;
  }
  iVar1 = -(param_3 * 2 + 0x2eU & 0xfffffff8);
  if (*DAT_0000a8fc == 0) {
LAB_0000a888:
    strcpy((char *)((int)&uStack_28 + iVar1),DAT_0000a900 /* "AT+SIMDATA=\"" */);
    iVar3 = 0xc;
    for (iVar4 = 0; __s = (char *)((int)&uStack_28 + iVar3 + iVar1), iVar4 < param_3;
        iVar4 = iVar4 + 1) {
      iVar2 = sprintf(__s,DAT_0000a904 /* "%02x" */,(uint)(byte)param_2[iVar4]);
      iVar3 = iVar3 + iVar2;
    }
    strcpy(__s,DAT_0000a908);
    *(undefined1 *)((int)&uStack_28 + iVar3 + iVar1 + 1) = 0;
    FUN_000096d0(param_1,(int)&uStack_28 + iVar1);
LAB_0000a8e4:
    thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x888) = 0;
    return;
  }
  if (param_3 == 1) {
    if (*param_2 == ';') {
      *(undefined4 *)(param_1 + 0x8ac) = 1;
      goto LAB_0000a87c;
    }
LAB_0000a868:
    if (*(int *)(param_1 + 0x8ac) != 1) goto LAB_0000a888;
  }
  else if ((param_3 < 2) || (*param_2 != ';')) goto LAB_0000a868;
  *(undefined4 *)(param_1 + 0x8ac) = 0;
LAB_0000a87c:
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  return;
}


