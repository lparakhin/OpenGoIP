/* 0001da44 FUN_0001da44 */

undefined4 FUN_0001da44(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined1 auStack_2118 [256];
  undefined1 auStack_2018 [8192];
  
  if (*param_2 == '\0') {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0001d67c(param_1);
    memset(auStack_2018,0,0x2000);
    iVar2 = FUN_0001b9d4();
    if (iVar2 == 0) {
      FUN_0001cbb0(*(undefined4 *)(param_1 + 0x2a4),auStack_2018);
    }
    else {
      FUN_0001cbb0(*(undefined4 *)(param_1 + 0x2a4),auStack_2118);
      FUN_0001ba20(auStack_2018,auStack_2118);
    }
    iVar2 = FUN_0001cb10(param_2,auStack_2018,(void *)(param_1 + 0x3ec));
    if (1 < iVar2) {
      iVar2 = FUN_0003af60(param_1,param_2);
    }
    memset((void *)(param_1 + 0x3ec),0,0x80);
    uVar1 = DAT_0001db54 /* "res=%d fxo dial out%s" */;
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    FUN_0003e1e4(0,DAT_0001db58 /* "fxo_dial_out" */,DAT_0001db5c /* "fxo.c" */,0x168,uVar1,iVar2,param_2);
    if (iVar2 < 2) {
      FUN_000423a4(*(undefined4 *)(param_1 + 0x5cc));
      sVar3 = strlen(param_2);
      uVar1 = FUN_0002512c(param_1,param_2,sVar3);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


