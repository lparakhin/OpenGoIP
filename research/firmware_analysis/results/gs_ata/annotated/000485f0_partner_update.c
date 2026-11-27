/* 000485f0 partner_update */

int partner_update(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  size_t local_98;
  undefined1 auStack_94 [128];
  
  iVar5 = *(int *)(param_1 + 0x230);
  if (iVar5 == 0) {
    iVar5 = partner_create();
  }
  else {
    local_98 = 0x80;
    memset((void *)(iVar5 + 0x214),0,0x10);
    __s = (char *)get_syscfg(DAT_00048738 /* L%d_PARTNER_SVR */,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac) + 1);
    if ((__s == (char *)0x0) || (sVar3 = strlen(__s), sVar3 == 0)) {
      for (iVar4 = datalist_first(*(undefined4 *)(iVar5 + 0x210)); iVar4 != 0;
          iVar4 = datalist_next(iVar4)) {
        __ptr = (void *)datalist_itdata(iVar4);
        if (__ptr != (void *)0x0) {
          datalist_remove_data(*(undefined4 *)(iVar5 + 0x210));
          if (*(int *)((int)__ptr + 4) != 0) {
            destroy_timer();
          }
          if (*(void **)((int)__ptr + 8) != (void *)0x0) {
            free(*(void **)((int)__ptr + 8));
          }
          free(__ptr);
        }
      }
      *(undefined4 *)(iVar5 + 0x22c) = 0;
    }
    else {
      *(undefined4 *)(iVar5 + 0x22c) = 1;
      memset(auStack_94,0,local_98);
      iVar4 = sock_aton(__s,auStack_94,&local_98);
      if (iVar4 == 0) {
        memcpy((void *)(iVar5 + 0x214),auStack_94,0x10);
        uVar1 = DAT_0004873c;
        *(size_t *)(iVar5 + 0x224) = local_98;
        uVar2 = htons((uint16_t)uVar1);
        *(char *)(iVar5 + 0x217) = (char)(uVar2 >> 8);
        *(char *)(iVar5 + 0x216) = (char)uVar2;
      }
    }
  }
  return iVar5;
}


