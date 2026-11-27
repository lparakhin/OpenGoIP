/* 0000c050 FUN_0000c050 */

void FUN_0000c050(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char acStack_7c [32];
  char local_5c [64];
  
  iVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + iVar3 * 4 + 0x5b0);
    if (*piVar2 == 1) {
      iVar1 = FUN_0000bcec(param_2,piVar2 + 0x1f,piVar2 + 0x17);
      if (-1 < iVar1) {
        FUN_00025d08(param_1,DAT_0000c16c /* "BALRS%d" */);
        thunk_FUN_0004137c(piVar2[0x27]);
        piVar2[1] = 0;
      }
    }
    else if (*piVar2 == 2) {
      memset(local_5c,0,0x40);
      FUN_0000bc50(param_2,piVar2 + 0x17,local_5c);
      if (local_5c[0] != '\0') {
        FUN_0003e1e4(0,DAT_0000c170 /* "check_auto_ussd" */,DAT_0000c174 /* "auto_sms_ussd.c" */,0x99,DAT_0000c178 /* "get num:%s" */,local_5c);
        FUN_00025d08(param_1,DAT_0000c17c /* "SIMNUM%s" */,local_5c);
        thunk_FUN_0004137c(piVar2[0x27]);
        piVar2[1] = 0;
        sprintf(acStack_7c,DAT_0000c184 /* "L%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000c180 /* "GSM_NUMBER" */);
        FUN_00040f18(acStack_7c,local_5c);
        FUN_00041110();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return;
}


