/* 0001aab8 FUN_0001aab8 */

undefined4 FUN_0001aab8(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  void *__src;
  undefined1 auStack_1a [6];
  
  if ((int)param_4 < 4) {
    fprintf((FILE *)*DAT_0001ab84,DAT_0001ab94,DAT_0001ab8c,DAT_0001ab90,0xb2);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 4) {
    fprintf((FILE *)*DAT_0001ab84,DAT_0001ab88,DAT_0001ab8c,DAT_0001ab90,0xb7);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      param_3 = param_3 & 0xfffffffc;
    }
    else {
      param_3 = param_4 & 0xfffffffc;
    }
    __src = (void *)(param_2 + 2);
    do {
      memcpy(auStack_1a,__src,2);
      memcpy(__src,(void *)((int)__src + -2),2);
      param_3 = param_3 - 4;
      memcpy((void *)((int)__src + -2),auStack_1a,2);
      __src = (void *)((int)__src + 4);
    } while (0 < (int)param_3);
    uVar1 = 0;
  }
  return uVar1;
}


