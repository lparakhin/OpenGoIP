/* 00032560 FUN_00032560 */

void FUN_00032560(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0x20;
  puVar5 = (undefined4 *)(param_1 + 0x1050);
  do {
    if ((void *)*puVar5 != (void *)0x0) {
      free((void *)*puVar5);
    }
    iVar4 = iVar4 + -1;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 0);
  pcVar1 = (char *)FUN_00031390(DAT_00032628 /* "L%d_F_C_PF" */,*(undefined4 *)(param_1 + 0x2ac));
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  iVar4 = 0;
  do {
    pcVar2 = strchr(pcVar1,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    pcVar1 = (char *)FUN_0000fcec(pcVar1);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      if (pcVar2 == (char *)0x0) {
        return;
      }
    }
    else {
      pcVar1 = strdup(pcVar1);
      *(char **)(param_1 + (iVar4 + 0x414) * 4) = pcVar1;
      iVar4 = iVar4 + 1;
      uVar3 = 1 - (int)pcVar2;
      if ((char *)0x1 < pcVar2) {
        uVar3 = 0;
      }
      if (0x1f < iVar4) {
        uVar3 = uVar3 | 1;
      }
      if (uVar3 != 0) {
        return;
      }
    }
    pcVar1 = pcVar2 + 1;
  } while( true );
}


