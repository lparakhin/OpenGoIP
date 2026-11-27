/* 000170d4 btrace_symbols */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = -((uint)(param_2 << 5) >> 3);
  iVar2 = __btrace(&stack0xffffffe0 + iVar1);
  if (0 < iVar2) {
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = addr_to_name(*(undefined4 *)(&stack0xffffffe0 + iVar4 * 4 + iVar1));
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + iVar4 * 4) = DAT_0001713c /* ???? */;
        }
        else {
          *(int *)(param_1 + iVar4 * 4) = iVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    return iVar2;
  }
  return iVar2;
}


