/* 00034cc8 FUN_00034cc8 */

void FUN_00034cc8(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  memset(acStack_b8,0,0x80);
  sVar1 = strlen(param_3);
  pcVar2 = (char *)FUN_00031390(DAT_00034f5c /* "L%d_APN" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (*DAT_00034f60 == 0) {
    if (*DAT_00034f88 == 0) goto LAB_00034ea8;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      sprintf(acStack_b8,DAT_00034f8c /* "AT+MIPCALL=1,\"%s\"" */,pcVar2);
      FUN_00009d44(param_1,acStack_b8,DAT_00034f90);
    }
    sprintf(acStack_b8,DAT_00034f94 /* "AT+HTTPSET=\"URL\",\"%s\"" */,param_3);
    FUN_00009d44(param_1,acStack_b8,0xffffffff);
    uVar4 = DAT_00034f98 /* "AT+HTTPACT=0" */;
  }
  else {
    FUN_00009d44(param_1,DAT_00034f64 /* "AT+QHTTPCFG=\"contextid\",1 " */,0xffffffff);
    FUN_00009d44(param_1,DAT_00034f68 /* "AT+QHTTPCFG=\"responseheader\",1" */,0xffffffff);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      sprintf(acStack_b8,DAT_00034f6c /* "AT+QICSGP=1,1,\"%s\",\"\",\"\" ,1" */,pcVar2);
      FUN_00009d44(param_1,acStack_b8,0xffffffff);
    }
    FUN_00009d44(param_1,DAT_00034f70 /* "AT+QIACT=1" */,0xffffffff);
    FUN_00009d44(param_1,DAT_00034f74 /* "AT+QIACT?" */,0xffffffff);
    iVar3 = strncmp(param_3,DAT_00034f78 /* "http" */,4);
    if (iVar3 != 0) {
      sVar1 = sVar1 + 7;
    }
    sprintf(acStack_b8,DAT_00034f7c /* "AT+QHTTPURL=%d,80" */,sVar1);
    FUN_00009d44(param_1,acStack_b8,0xffffffff);
    memset(acStack_b8,0,0x80);
    iVar3 = strncmp(param_3,DAT_00034f78 /* "http" */,4);
    if (iVar3 == 0) {
      strcpy(acStack_b8,param_3);
    }
    else {
      sprintf(acStack_b8,DAT_00034f80 /* "http://%s" */,param_3);
    }
    FUN_00009d44(param_1,acStack_b8,0xffffffff);
    uVar4 = DAT_00034f84 /* "AT+QHTTPGET=80" */;
  }
  FUN_00009d44(param_1,uVar4,0xffffffff);
LAB_00034ea8:
  strncpy(*(char **)(param_1 + 0x974),param_3,0x1f);
  uVar4 = FUN_00054aa0(DAT_00034f9c /* "@time" */);
  sprintf(acStack_b8,DAT_00034fa0 /* "%s,try %s" */,uVar4,param_3);
  sprintf(acStack_38,DAT_00034fa8 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034fa4 /* "GPRS_STATE" */);
  FUN_00054b2c(acStack_38,acStack_b8);
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x974) + 0x20));
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x974) + 0x20) + 8) = DAT_00034fac;
  **(undefined4 **)(*(int *)(param_1 + 0x974) + 0x20) = DAT_00034fb0;
  FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x974) + 0x20),1);
  FUN_00052308(0,DAT_00034fb4 /* "url_start" */,DAT_00034fb8 /* "gprs.c" */,0x77);
  return;
}


