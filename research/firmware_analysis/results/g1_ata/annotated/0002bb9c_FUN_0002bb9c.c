/* 0002bb9c FUN_0002bb9c */

void FUN_0002bb9c(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char acStack_d0 [128];
  char acStack_50 [64];
  
  iVar1 = FUN_0001afd0();
  uVar2 = DAT_0002bc34;
  if (0 < *DAT_0002bc30) {
    *DAT_0002bc30 = *DAT_0002bc30 + -1;
    uVar2 = FUN_00040e80(uVar2);
    sprintf(acStack_d0,DAT_0002bc3c /* "Machine %s have %d minutes to be expired!\n" */,uVar2,*DAT_0002bc38);
    pcVar3 = (char *)FUN_00040e80(DAT_0002bc40 /* "M_LIMIT_WARN_NUM" */);
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '\0') {
        sprintf(acStack_50,DAT_0002bc44,pcVar3);
        FUN_0000ae80(*(undefined4 *)(iVar1 + 0x5c4),acStack_50,acStack_d0);
      }
    }
  }
  return;
}


