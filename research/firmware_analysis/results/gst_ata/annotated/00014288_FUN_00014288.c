/* 00014288 FUN_00014288 */

void FUN_00014288(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*(void **)(param_1 + DAT_00014320) != (void *)0x0) {
    free(*(void **)(param_1 + DAT_00014320));
  }
  *(undefined4 *)(param_1 + DAT_00014320) = 0;
  pcVar1 = (char *)FUN_00054aa0(DAT_00014324 /* "ENDPOINT_TYPE" */);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00014328 /* "SIP" */), iVar2 != 0)) {
    return;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_0001432c /* "SIP_CID_FW_MODE" */);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00014330), iVar2 != 0)) {
    return;
  }
  pcVar1 = (char *)FUN_00031390(DAT_00014334 /* "L%d_CID_FW_PREFIX" */,*(undefined4 *)(param_1 + 0x2ac));
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  pcVar1 = strdup(pcVar1);
  *(char **)(param_1 + DAT_00014320) = pcVar1;
  return;
}


