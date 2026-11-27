/* 00013f8c FUN_00013f8c */

void FUN_00013f8c(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  char acStack_50 [64];
  
  if (*DAT_00014024 != 0) {
    pcVar1 = (char *)FUN_00031390(DAT_00014028 /* "LINE%d_GSM_MEID" */,*(int *)(param_1 + 0x2ac) + 1);
    sVar2 = strlen(pcVar1);
    if (sVar2 == 0xe) {
      sprintf(acStack_50,DAT_0001402c /* "AT+EGMR=1,8,\"00%s\"" */,pcVar1);
      FUN_00009d44(*(undefined4 *)(param_1 + 0x60c),acStack_50,0xffffffff);
      if (*(void **)(param_1 + 0x6e0) != (void *)0x0) {
        free(*(void **)(param_1 + 0x6e0));
      }
      pcVar1 = strdup(pcVar1);
      *(char **)(param_1 + 0x6e0) = pcVar1;
    }
    else {
      FUN_00009d44(*(undefined4 *)(param_1 + 0x60c),DAT_00014030,0xffffffff);
    }
  }
  return;
}


