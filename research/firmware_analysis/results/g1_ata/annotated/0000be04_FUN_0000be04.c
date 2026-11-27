/* 0000be04 FUN_0000be04 */

void FUN_0000be04(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char local_124 [160];
  char acStack_84 [32];
  char local_64 [64];
  
  iVar7 = 0;
  do {
    piVar6 = *(int **)(param_1 + iVar7 * 4 + 0x5b0);
    if (piVar6[1] != 0) {
      iVar5 = *piVar6;
      if ((iVar5 == 1) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        iVar5 = FUN_0000bcec(param_3,piVar6 + 0xf,piVar6 + 7);
        FUN_0003e1e4(0,DAT_0000c034 /* "check_auto_sms" */,DAT_0000c038 /* "auto_sms_ussd.c" */,0x62,DAT_0000c030 /* "bal:%d" */,iVar5);
        if (-1 < iVar5) {
          FUN_00025d08(param_1,DAT_0000c03c /* "BALRS%d" */,iVar5);
          thunk_FUN_0004137c(piVar6[0x27]);
          piVar6[1] = 0;
        }
      }
      else if ((iVar5 == 2) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        memset(local_64,0,0x40);
        FUN_0000bc50(param_3,piVar6 + 7,local_64);
        if (local_64[0] != '\0') {
          FUN_00025d08(param_1,DAT_0000c040 /* "SIMNUM%s" */,local_64);
          thunk_FUN_0004137c(piVar6[0x27]);
          piVar6[1] = 0;
          sprintf(acStack_84,DAT_0000c048 /* "L%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000c044 /* "GSM_NUMBER" */);
          FUN_00040f18(acStack_84,local_64);
          FUN_00041110();
        }
      }
      else if ((iVar5 == 3) &&
              (pcVar2 = strstr(param_3,(char *)(piVar6 + 7)), pcVar2 != (char *)0x0)) {
        memset(local_124,0,0xa0);
        iVar5 = 0;
        piVar4 = piVar6 + 0xf;
        if ((char)piVar6[0xf] != '\0') {
          do {
            piVar6 = (int *)((int)piVar4 + 1);
            if ((char)*piVar4 == '$') {
              sVar3 = strlen(local_124);
              sprintf(local_124 + sVar3,DAT_0000c04c,param_2);
              sVar3 = strlen(param_2);
              iVar5 = iVar5 + sVar3;
            }
            else {
              local_124[iVar5] = (char)*piVar4;
              iVar5 = iVar5 + 1;
            }
            piVar4 = piVar6;
          } while (*(char *)piVar6 != '\0' && iVar5 < 0x9f);
        }
        (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
                  (*(int *)(param_1 + 0x5c4),param_2,local_124,0,0);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}


