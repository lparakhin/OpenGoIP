/* 00011cf8 FUN_00011cf8 */

void FUN_00011cf8(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)FUN_00040e80(DAT_00011fd4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00011fd8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00011fdc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00011fe0 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00011fe4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00011fe8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00011fec);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00011ff0 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00011ff4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00011ff8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00011ffc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012000 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012004);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012008 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001200c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012010 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012014);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012018 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001201c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012020 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012024);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00012028 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001202c);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00012030 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00012030 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012034);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00012038 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00012038 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001203c);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00012040 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00012040 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00012044);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00012048 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00012048 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001204c);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00012050 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00012050 = iVar2;
  }
  FUN_0002c9b8();
  return;
}


