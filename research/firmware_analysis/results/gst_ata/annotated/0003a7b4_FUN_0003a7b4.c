/* 0003a7b4 FUN_0003a7b4 */

void FUN_0003a7b4(void)

{
  int *piVar1;
  char *__format;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_58 [32];
  char acStack_38 [32];
  
  memset(acStack_38,0,0x20);
  memset(acStack_58,0,0x20);
  piVar1 = DAT_0003a878;
  for (iVar4 = 0; iVar4 < *piVar1; iVar4 = iVar4 + 1) {
    iVar2 = FUN_00022d38(iVar4);
    uVar3 = FUN_00039a74(DAT_0003a880 /* "H_NET_DC_MIN" */,DAT_0003a87c /* "H_NET_DC_MAX" */,0,1);
    __format = DAT_0003a884;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x60c) + 0x9a0) + 8) + 0x28) = uVar3;
    sprintf(acStack_38,__format,uVar3);
    sprintf(acStack_58,DAT_0003a88c /* "L%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0003a888 /* "H_NET_R" */);
    FUN_00054b2c(acStack_58,acStack_38);
    FUN_0003a27c(*(undefined4 *)(iVar2 + 0x60c),3);
  }
  return;
}


