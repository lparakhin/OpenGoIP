/* 00014014 FUN_00014014 */

undefined * FUN_00014014(int param_1,char *param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = strcmp(param_2,DAT_0001417c /* "requestMethod" */);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + DAT_00014180);
    if (iVar1 == 1) {
      return PTR_DAT_00014184 /* "GET" */;
    }
    if (iVar1 != 2) {
      return (undefined *)0x0;
    }
    return PTR_DAT_00014188 /* "POST" */;
  }
  iVar1 = strcmp(param_2,PTR_s_contentLength_0001418c);
  if (iVar1 == 0) {
    sprintf(PTR_DAT_00014194,PTR_s__d_00014198,
            *(undefined4 *)(*(int *)(param_1 + 0x14) + DAT_00014190));
    return PTR_DAT_00014194;
  }
  iVar1 = strcmp(param_2,PTR_s_contentType_0001419c);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x2840);
  }
  iVar1 = strcmp(param_2,PTR_DAT_000141a0 /* "host" */);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1840);
  }
  iVar1 = strcmp(param_2,PTR_s_userAgent_000141a4);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1c40);
  }
  iVar1 = strcmp(param_2,PTR_s_requestPath_000141a8);
  if (iVar1 == 0) {
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x1440);
  }
  iVar1 = strcmp(param_2,PTR_s_authUser_000141ac);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_2,PTR_s_authPassword_000141b0);
    if (iVar1 == 0) {
      return (undefined *)(*(int *)(param_1 + 0x14) + 0x2cc0);
    }
    iVar1 = strcmp(param_2,PTR_s_clientAddr_000141b4);
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,PTR_s_charset_000141b8);
      if (iVar1 == 0) {
        puVar2 = (undefined *)FUN_00013404(0);
        return puVar2;
      }
      return (undefined *)0x0;
    }
    return (undefined *)(*(int *)(param_1 + 0x14) + 0x14);
  }
  return (undefined *)(*(int *)(param_1 + 0x14) + 0x2c40);
}


