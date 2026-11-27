/* 00014078 FUN_00014078 */

void FUN_00014078(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char local_524 [256];
  char acStack_424 [512];
  char acStack_224 [512];
  
  iVar7 = 0;
  memset(acStack_424,0,0x200);
  memset(local_524,0,0x100);
  sprintf(acStack_424,DAT_00014334 /* "%s>%s" */,param_2 + 0x10,param_2 + 0x6e);
  pcVar1 = (char *)FUN_00040e80(DAT_00014338 /* "SMS_FW_NUM" */);
  memset(acStack_224,0,0x200);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    do {
      pcVar2 = strchr(pcVar1,0x3e);
      pcVar5 = pcVar1;
      pcVar6 = pcVar1;
      if (pcVar2 == (char *)0x0) {
LAB_00014198:
        iVar7 = snprintf(acStack_224,0x200,DAT_0001433c /* "MSG %s\n%s\n%s" */,pcVar5,param_2 + 0x10,param_2 + 0x6e);
      }
      else {
        pcVar5 = pcVar2 + 1;
        *pcVar2 = '\0';
        pcVar2 = strchr(pcVar5,0x7c);
        pcVar6 = pcVar2;
        if (pcVar2 != (char *)0x0) {
          pcVar6 = pcVar2 + 1;
          *pcVar2 = '\0';
        }
        if (*pcVar5 != '\0') {
          sVar3 = strlen(pcVar1);
          iVar4 = memcmp(pcVar1,(void *)(param_2 + 0x10),sVar3);
          if (iVar4 == 0) goto LAB_00014198;
        }
      }
      if (0 < iVar7) {
        FUN_0002512c(param_1,acStack_224,iVar7);
        break;
      }
      if ((pcVar6 == (char *)0x0) || (pcVar1 = pcVar6, *pcVar6 == '\0')) break;
    } while( true );
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00014340 /* "SMS_FW_GSM_NUM" */);
  if ((pcVar1 != (char *)0x0) &&
     (strncpy(local_524,pcVar1,0xff), pcVar1 = local_524, local_524[0] != '\0')) {
    while( true ) {
      memset(acStack_224,0,0x200);
      pcVar5 = strchr(pcVar1,0x3e);
      if (pcVar5 == (char *)0x0) break;
      pcVar2 = pcVar5 + 1;
      *pcVar5 = '\0';
      pcVar6 = strchr(pcVar2,0x7c);
      pcVar5 = pcVar6;
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6 + 1;
        *pcVar6 = '\0';
      }
      if (*pcVar2 != '\0') {
        if (*pcVar1 != '\0') {
          sVar3 = strlen(pcVar1);
          iVar7 = memcmp(pcVar1,(void *)(param_2 + 0x10),sVar3);
          if (iVar7 != 0) goto LAB_00014314;
        }
        strncpy(acStack_224,pcVar2,DAT_00014344);
        FUN_0003e1e4(0,DAT_0001434c /* "sms_relay" */,DAT_00014350 /* "console.c" */,DAT_00014354,DAT_00014348 /* "relay SMS to %s" */,acStack_224);
        (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
                  (*(int *)(param_1 + 0x5c4),acStack_224,acStack_424,0,0);
      }
LAB_00014314:
      if (pcVar5 == (char *)0x0) {
        return;
      }
      pcVar1 = pcVar5;
      if (*pcVar5 == '\0') {
        return;
      }
    }
    strncpy(acStack_224,pcVar1,DAT_00014344);
    (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
              (*(int *)(param_1 + 0x5c4),acStack_224,acStack_424,0,0);
  }
  return;
}


