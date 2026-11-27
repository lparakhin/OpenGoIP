/* 0002aef0 FUN_0002aef0 */

void FUN_0002aef0(int param_1,void *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char local_524 [256];
  char acStack_424 [512];
  char acStack_224 [512];
  
  iVar8 = 0;
  memset(acStack_424,0,0x200);
  memset(local_524,0,0x100);
  sprintf(acStack_424,DAT_0002b1f4 /* "%s>%s" */,param_2,param_3);
  pcVar2 = (char *)FUN_0002540c(DAT_0002b1f8 /* "L%d_SMS_FN" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    memset(acStack_224,0,0x200);
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar3 = strchr(pcVar2,0x3e);
      pcVar7 = pcVar2;
      pcVar6 = pcVar2;
      if (pcVar3 == (char *)0x0) {
LAB_0002b014:
        iVar8 = snprintf(acStack_224,0x200,DAT_0002b1fc /* "MSG %s\n%s\n(L%d)%s" */,pcVar7,param_2,*(int *)(param_1 + 0x2a4) + 1
                         ,param_3);
      }
      else {
        pcVar7 = pcVar3 + 1;
        *pcVar3 = '\0';
        pcVar3 = strchr(pcVar7,0x7c);
        pcVar6 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          pcVar6 = pcVar3 + 1;
          *pcVar3 = '\0';
        }
        if (*pcVar7 != '\0') {
          sVar4 = strlen(pcVar2);
          iVar5 = memcmp(pcVar2,param_2,sVar4);
          if (iVar5 == 0) goto LAB_0002b014;
        }
      }
      if (0 < iVar8) {
        FUN_0002512c(param_1,acStack_224,iVar8);
        break;
      }
      if (pcVar6 == (char *)0x0) break;
      pcVar2 = pcVar6;
      cVar1 = *pcVar6;
    }
  }
  pcVar2 = (char *)FUN_0002540c(DAT_0002b200 /* "L%d_SMS_FGN" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    if ((*pcVar2 == 'L') && (pcVar7 = strchr(pcVar2,0x2c), pcVar7 != (char *)0x0)) {
      iVar8 = atoi(pcVar2 + 1);
      if (0 < iVar8) {
        param_1 = FUN_0001ac10(iVar8 + -1);
      }
      pcVar2 = strchr(pcVar2,0x2c);
      pcVar2 = pcVar2 + 1;
    }
    if ((pcVar2 != (char *)0x0) &&
       (strncpy(local_524,pcVar2,0xff), pcVar2 = local_524, local_524[0] != '\0')) {
      while( true ) {
        memset(acStack_224,0,0x200);
        pcVar7 = strchr(pcVar2,0x3e);
        if (pcVar7 == (char *)0x0) break;
        pcVar3 = pcVar7 + 1;
        *pcVar7 = '\0';
        pcVar6 = strchr(pcVar3,0x7c);
        pcVar7 = pcVar6;
        if (pcVar6 != (char *)0x0) {
          pcVar7 = pcVar6 + 1;
          *pcVar6 = '\0';
        }
        if (*pcVar3 != '\0') {
          sVar4 = strlen(pcVar2);
          iVar8 = memcmp(pcVar2,param_2,sVar4);
          if (iVar8 == 0) {
            strncpy(acStack_224,pcVar3,DAT_0002b204);
            (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
                      (*(int *)(param_1 + 0x5c4),acStack_224,acStack_424,0,0);
          }
        }
        if (pcVar7 == (char *)0x0) {
          return;
        }
        pcVar2 = pcVar7;
        if (*pcVar7 == '\0') {
          return;
        }
      }
      strncpy(acStack_224,pcVar2,DAT_0002b204);
      (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
                (*(int *)(param_1 + 0x5c4),acStack_224,acStack_424,0,0);
    }
  }
  return;
}


