/* 0000c548 FUN_0000c548 */

void FUN_0000c548(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = -(param_3 * 2 + 0x23U & 0xfffffffc);
    if (*DAT_0000c660 != 0) {
      if ((param_3 == 1) && (*param_2 == ';')) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        *(undefined4 *)(param_1 + 0x8ac) = 1;
        return;
      }
      if (((1 < param_3) && (*param_2 == ';')) || (*(int *)(param_1 + 0x8ac) == 1)) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        *(undefined4 *)(param_1 + 0x8ac) = 0;
        return;
      }
    }
    iVar2 = sprintf(&stack0xffffffd4 + iVar1,DAT_0000c664 /* "AT+SIMDATA=\"" */);
    iVar4 = 0;
    if (0 < param_3) {
      do {
        iVar3 = sprintf(&stack0xffffffd4 + iVar2 + iVar1,DAT_0000c668 /* "%02x" */,(uint)(byte)param_2[iVar4]);
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + iVar3;
      } while (iVar4 < param_3);
    }
    iVar4 = sprintf(&stack0xffffffd4 + iVar2 + iVar1,DAT_0000c66c);
    (&stack0xffffffd4)[iVar2 + iVar4 + iVar1] = 0;
    FUN_0000a4d0(param_1,&stack0xffffffd4 + iVar1,iVar2 + iVar4);
  }
  else {
    FUN_0000c438();
  }
  FUN_0000bf90(param_1);
  return;
}


