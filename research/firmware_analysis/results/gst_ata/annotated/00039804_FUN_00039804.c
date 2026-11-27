/* 00039804 FUN_00039804 */

void FUN_00039804(char *param_1,undefined4 param_2)

{
  FILE *__stream;
  
  __stream = fopen(param_1,DAT_00039860);
  if (__stream == (FILE *)0x0) {
    FUN_000520dc(0,DAT_00039868 /* "writeLogLine" */,DAT_0003986c /* "human.c" */,0x28,DAT_00039864 /* "Open %s Failed.\n" */,param_1);
    return;
  }
  fprintf(__stream,DAT_00039870 /* "%s\n" */,param_2);
  fclose(__stream);
  return;
}


