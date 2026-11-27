/* 0000c69c FUN_0000c69c */

void FUN_0000c69c(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  char extraout_r1;
  char extraout_r1_00;
  uint uVar4;
  int iVar5;
  
  iVar5 = param_2 * 0x11 + 0x50;
  for (uVar4 = 0; sVar3 = strlen(param_1), uVar4 < sVar3; uVar4 = uVar4 + 1) {
    cVar1 = param_1[uVar4];
    if (param_3 == 0) {
      FUN_00058768(uVar4 * 8 + iVar5,0x45);
      cVar2 = -extraout_r1_00;
    }
    else {
      FUN_00058768(uVar4 * 8 + iVar5,0x45);
      cVar2 = extraout_r1;
    }
    param_1[uVar4] = cVar2 + cVar1;
  }
  return;
}


