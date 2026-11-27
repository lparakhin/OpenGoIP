/* 000454a0 FUN_000454a0 */

void FUN_000454a0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__filename;
  tm *__tp;
  size_t sVar1;
  FILE *__stream;
  char acStack_128 [256];
  time_t local_28;
  undefined4 *local_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memset(acStack_128,0,0x100);
  local_28 = time((time_t *)0x0);
  if (*DAT_00045578 != 0) {
    __tp = localtime(&local_28);
    strftime(acStack_128,0x14,DAT_0004557c /* "[%m-%d %H:%M:%S]" */,__tp);
    local_24 = &uStack_c;
    sVar1 = strlen(acStack_128);
    __filename = DAT_00045580 /* "/flash/simexp.log" */;
    vsnprintf(acStack_128 + sVar1,0x100,param_1,&uStack_c);
    __stream = fopen(__filename,DAT_00045584);
    if (__stream == (FILE *)0x0) {
      FUN_000520dc(0,DAT_0004558c /* "writeLog" */,DAT_00045590 /* "sim_exp.c" */,0x24,DAT_00045588 /* "Open %s Failed.\n" */,__filename);
    }
    else {
      fprintf(__stream,DAT_00045594 /* "%s\n" */,acStack_128);
      fclose(__stream);
    }
  }
  return;
}


