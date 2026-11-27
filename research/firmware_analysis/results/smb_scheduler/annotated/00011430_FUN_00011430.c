/* 00011430 FUN_00011430 */

undefined1 * FUN_00011430(void)

{
  undefined1 *__s;
  char *pcVar1;
  int iVar2;
  
  __s = (undefined1 *)malloc(0x24);
  if (__s == (undefined1 *)0x0) {
    FUN_0001fa50(0,DAT_000115b8 /* "bal_create" */,DAT_000115bc /* "manager.c" */,DAT_000115c0);
    return (undefined1 *)0x0;
  }
  memset(__s,0,0x24);
  pcVar1 = (char *)FUN_00023674(DAT_000115c4 /* "BAL_TYPE" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *__s = (char)iVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115c8 /* "BAL_SMS_NUM" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 4) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115cc /* "BAL_SMS_CONTENT" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 8) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d0 /* "BAL_SMS_RE_NUM" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0xc) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d4 /* "BAL_USSD" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x10) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115d8 /* "BAL_SMS_PREFIX" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x14) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115dc /* "BAL_SMS_ZERO_STR" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x18) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115e0 /* "BAL_USSD_PREFIX" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x1c) = pcVar1;
  }
  pcVar1 = (char *)FUN_00023674(DAT_000115e4 /* "BAL_USSD_ZERO_STR" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(__s + 0x20) = pcVar1;
  }
  return __s;
}


