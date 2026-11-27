/* 0001d30c FUN_0001d30c */

undefined4 FUN_0001d30c(int param_1,undefined4 param_2,short *param_3)

{
  char *pcVar1;
  
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)param_3;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
    break;
  case 3:
    if (*param_3 != 2) goto switchD_0001d320_default;
    memcpy((void *)(param_1 + 0x30),param_3,0x10);
    break;
  case 4:
    if (*(void **)(param_1 + 0x40) != (void *)0x0) {
      free(*(void **)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x40) = pcVar1;
    }
    break;
  case 5:
    if (*(void **)(param_1 + 0x44) != (void *)0x0) {
      free(*(void **)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (param_3 != (short *)0x0) {
      pcVar1 = strdup((char *)param_3);
      *(char **)(param_1 + 0x44) = pcVar1;
    }
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)param_3;
    break;
  case 7:
    if (*(int *)(param_1 + 4) != 2) goto switchD_0001d320_default;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)param_3;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)param_3;
    break;
  default:
switchD_0001d320_default:
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return 0;
}


