/* 0001cbb0 FUN_0001cbb0 */

void FUN_0001cbb0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = snprintf(param_2,0x100,DAT_0001cc10);
  pcVar2 = (char *)FUN_0002540c(DAT_0001cc14,param_1 + 1);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  if (*pcVar2 == '\0') {
    return;
  }
  snprintf(param_2 + iVar1,0x100,DAT_0001cc18,pcVar2);
  return;
}


