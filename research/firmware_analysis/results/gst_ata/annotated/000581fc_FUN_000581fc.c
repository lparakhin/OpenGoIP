/* 000581fc FUN_000581fc */

int FUN_000581fc(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  void *__ptr;
  int iVar4;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  size_t local_1c [2];
  
  iVar4 = *(int *)(param_1 + 0x230);
  if (iVar4 == 0) {
    iVar4 = FUN_00058070();
  }
  else {
    local_1c[0] = 0x80;
    memset((undefined4 *)(iVar4 + 0x214),0,0x10);
    pcVar2 = (char *)FUN_00031390(DAT_00058330 /* "L%d_PARTNER_SVR" */,
                                  *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac) + 1)
    ;
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      for (iVar3 = FUN_00023848(*(undefined4 *)(iVar4 + 0x210)); iVar3 != 0;
          iVar3 = FUN_00023858(iVar3)) {
        __ptr = (void *)FUN_00023860(iVar3);
        if (__ptr != (void *)0x0) {
          FUN_00023630(*(undefined4 *)(iVar4 + 0x210),__ptr);
          if (*(int *)((int)__ptr + 4) != 0) {
            FUN_00055200();
          }
          if (*(void **)((int)__ptr + 8) != (void *)0x0) {
            free(*(void **)((int)__ptr + 8));
          }
          free(__ptr);
        }
      }
      *(undefined4 *)(iVar4 + 0x22c) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x22c) = 1;
      memset(&local_9c,0,local_1c[0]);
      iVar3 = FUN_00054614(pcVar2,&local_9c,local_1c);
      if (iVar3 == 0) {
        *(undefined4 *)(iVar4 + 0x214) = local_9c;
        *(undefined4 *)(iVar4 + 0x218) = uStack_98;
        *(undefined4 *)(iVar4 + 0x21c) = uStack_94;
        *(undefined4 *)(iVar4 + 0x220) = uStack_90;
        uVar1 = DAT_00058334;
        *(size_t *)(iVar4 + 0x224) = local_1c[0];
        *(short *)(iVar4 + DAT_00058338) = (short)uVar1;
      }
    }
  }
  return iVar4;
}


