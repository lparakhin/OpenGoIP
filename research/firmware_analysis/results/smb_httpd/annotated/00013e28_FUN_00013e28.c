/* 00013e28 FUN_00013e28 */

undefined * FUN_00013e28(int param_1,char *param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = strcmp(param_2,DAT_00013f90 /* "requestMethod" */);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + DAT_00013f94);
    if (iVar1 == 1) {
      return PTR_DAT_00013f98 /* "GET" */;
    }
    if (iVar1 != 2) {
      return (undefined *)0x0;
    }
    return PTR_DAT_00013f9c /* "POST" */;
  }
  iVar1 = strcmp(param_2,PTR_s_contentLength_00013fa0);
  if (iVar1 == 0) {
    sprintf(PTR_DAT_00013fa8,PTR_s__d_00013fac,
            *(undefined4 *)(*(int *)(param_1 + 0x14) + DAT_00013fa4));
    return PTR_DAT_00013fa8;
  }
  iVar1 = strcmp(param_2,PTR_s_contentType_00013fb0);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x2840);
  }
  iVar1 = strcmp(param_2,PTR_DAT_00013fb4 /* "host" */);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1840);
  }
  iVar1 = strcmp(param_2,PTR_s_userAgent_00013fb8);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1c40);
  }
  iVar1 = strcmp(param_2,PTR_s_requestPath_00013fbc);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1440);
  }
  iVar1 = strcmp(param_2,PTR_s_authUser_00013fc0);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,PTR_s_authPassword_00013fc4);
    if (iVar1 == 0) {
      return (undefined *)(*(int *)(param_1 + 0x14) + 0x2cc0);
    }
    iVar1 = strcmp(param_2,PTR_s_clientAddr_00013fc8);
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,PTR_s_charset_00013fcc);
      if (iVar1 == 0) {
        puVar2 = (undefined *)FUN_00013218(0);
        return puVar2;
      }
      return (undefined *)0x0;
    }
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x14);
  }
  return (undefined *)(*(int *)(param_1 + 0x14) + 0x2c40);
}


