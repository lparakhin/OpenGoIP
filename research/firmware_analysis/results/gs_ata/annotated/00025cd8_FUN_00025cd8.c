/* 00025cd8 FUN_00025cd8 */

void FUN_00025cd8(undefined4 param_1,uint param_2,int param_3)

{
  short sVar1;
  ssize_t sVar2;
  FILE *__stream;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_94 [2];
  byte local_92;
  undefined1 local_8e [122];
  
  memset(auStack_94,0,0x80);
  sVar2 = read(param_3,auStack_94,0x80);
  if (sVar2 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00025da4 /* %s:%s() %d read dsp error: %m fd=%d\n */,DAT_00025da8 /* dtmf_detect.c */,DAT_00025dac /* dsp_callback */,0xdc,param_3);
  }
  else if ((param_2 & 1) != 0) {
    iVar4 = 0;
    puVar3 = local_8e;
    if (local_92 != 0) {
      do {
        sVar1 = alaw2linear(puVar3[1]);
        dtmf_decode(param_1,(int)sVar1);
        sVar1 = alaw2linear(*puVar3);
        dtmf_decode(param_1,(int)sVar1);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 2;
      } while (iVar4 < (int)(uint)local_92);
    }
  }
  return;
}


