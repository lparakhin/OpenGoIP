/* 0001a9ec FUN_0001a9ec */

undefined4 FUN_0001a9ec(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if ((int)param_4 < 2) {
    fprintf((FILE *)*DAT_0001aa9c,DAT_0001aab0 /* "%s:%s:%d: encrypt length is too short\n" */,DAT_0001aaa8 /* "et263_crypt.c" */,DAT_0001aaac /* "parity_exchange_8_encode" */,0xfc);
    uVar2 = 0xffffffff;
  }
  else if ((int)param_3 < 2) {
    fprintf((FILE *)*DAT_0001aa9c,DAT_0001aaa4 /* "%s:%s:%d: Warning: encrypt length is less than 4\n" */,DAT_0001aaa8 /* "et263_crypt.c" */,DAT_0001aaac /* "parity_exchange_8_encode" */,DAT_0001aaa0);
    uVar2 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      param_3 = param_3 & 0xfffffffe;
    }
    else {
      param_3 = param_4 & 0xfffffffe;
    }
    puVar3 = (undefined1 *)(param_2 + 1);
    do {
      uVar1 = *puVar3;
      param_3 = param_3 - 2;
      *puVar3 = puVar3[-1];
      puVar3[-1] = uVar1;
      puVar3 = puVar3 + 2;
    } while (0 < (int)param_3);
    uVar2 = 0;
  }
  return uVar2;
}


