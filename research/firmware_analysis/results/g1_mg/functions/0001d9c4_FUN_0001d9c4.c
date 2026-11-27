/* 0001d9c4 FUN_0001d9c4 */

undefined4 FUN_0001d9c4(void *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  void *__dest;
  int iVar2;
  
  if ((param_2 < 0x14) && ((param_2 & 3) == 0)) {
    *(char *)(param_3 + 0x11) = (char)((param_2 >> 2) >> 8);
    *(char *)(param_3 + 0x10) = (char)(param_2 >> 2);
    iVar2 = 0;
    if ((*(uint *)(param_3 + 0x10) & 0xffff) != 0) {
      do {
        __dest = (void *)(iVar2 * 2 + param_3);
        memcpy(__dest,param_1,2);
        uVar1 = *(undefined1 *)(iVar2 * 2 + param_3);
        *(undefined1 *)(param_3 + iVar2 * 2) = *(undefined1 *)((int)__dest + 1);
        iVar2 = iVar2 + 1;
        *(undefined1 *)((int)__dest + 1) = uVar1;
        param_1 = (void *)((int)param_1 + 2);
      } while (iVar2 < (int)(*(uint *)(param_3 + 0x10) & 0xffff));
    }
    return 1;
  }
  return 0;
}


