/* 0000d064 FUN_0000d064 */

void FUN_0000d064(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  char local_c8 [164];
  
  puVar6 = (undefined4 *)(param_1 + 0x5dc);
  do {
    puVar6 = puVar6 + 1;
    piVar5 = (int *)*puVar6;
    if (piVar5[1] != 0) {
      iVar4 = *piVar5;
      if (iVar4 == 1) {
        iVar4 = strcmp((char *)(piVar5 + 4),param_2);
        if (iVar4 == 0) {
          iVar4 = FUN_0000ca68(param_3,piVar5 + 0x11,piVar5 + 9);
          FUN_000520dc(0,DAT_0000d26c /* "check_auto_sms" */,DAT_0000d270 /* "auto_sms_ussd.c" */,0x138,DAT_0000d268 /* "bal:%d" */,iVar4);
          if (-1 < iVar4) {
            FUN_0003202c(param_1,DAT_0000d274 /* "BALRS%d" */,iVar4);
            thunk_FUN_00054f38(piVar5[0x29]);
            piVar5[1] = 0;
          }
        }
      }
      else if (iVar4 == 2) {
        iVar4 = strcmp((char *)(piVar5 + 4),param_2);
        if (iVar4 == 0) {
          memset(local_c8,0,0x40);
          FUN_0000c998(param_3,piVar5 + 9,local_c8);
          if (local_c8[0] != '\0') {
            FUN_0003202c(param_1,DAT_0000d278 /* "SIMNUM%s" */,local_c8);
            thunk_FUN_00054f38(piVar5[0x29]);
            piVar5[1] = 0;
            FUN_0000cb54(*(undefined4 *)(param_1 + 0x60c),local_c8);
          }
        }
      }
      else if ((iVar4 == 3) &&
              (pcVar2 = strstr(param_3,(char *)(piVar5 + 9)), pcVar2 != (char *)0x0)) {
        memset(local_c8,0,0xa0);
        iVar4 = 0;
        piVar5 = piVar5 + 0x11;
        while( true ) {
          cVar1 = (char)*piVar5;
          if (cVar1 == '\0' || 0x9e < iVar4) break;
          if (cVar1 == '$') {
            sVar3 = strlen(local_c8);
            strcpy(local_c8 + sVar3,param_2);
            sVar3 = strlen(param_2);
            iVar4 = sVar3 + iVar4;
            piVar5 = (int *)((int)piVar5 + 1);
          }
          else {
            local_c8[iVar4] = cVar1;
            iVar4 = iVar4 + 1;
            piVar5 = (int *)((int)piVar5 + 1);
          }
        }
        iVar4 = *(int *)(param_1 + 0x60c);
        FUN_0003202c(*(undefined4 *)(iVar4 + 0x10c),DAT_0000d27c /* "SMS" */);
        (**(code **)(iVar4 + 0x980))(iVar4,param_2,local_c8,0,0);
      }
    }
  } while (puVar6 != (undefined4 *)(param_1 + 0x5e8));
  return;
}


