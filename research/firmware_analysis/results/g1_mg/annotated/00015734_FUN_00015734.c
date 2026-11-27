/* 00015734 FUN_00015734 */

undefined4 FUN_00015734(undefined4 param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_58 [64];
  
  pcVar1 = (char *)FUN_000190b0(DAT_000157d0 /* "rtp-port" */,0);
  uVar3 = 0xffffffff;
  if (pcVar1 != (char *)0x0) {
    memset(acStack_58,0,0x40);
    strncpy(acStack_58,pcVar1,0x40);
    pcVar1 = strchr(acStack_58,0x2d);
    uVar3 = 0xffffffff;
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar2 = atoi(acStack_58);
      *param_3 = iVar2;
      iVar2 = atoi(pcVar1 + 1);
      *param_2 = iVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}


