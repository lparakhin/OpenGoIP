/* 0000ab6c FUN_0000ab6c */

undefined4 FUN_0000ab6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *__nptr;
  undefined4 uVar2;
  int local_c;
  
  FUN_0001806c(param_1,param_2,DAT_0000ac00,DAT_0000abfc);
  iVar1 = FUN_0000a708();
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    iVar1 = FUN_000190b0(DAT_0000ac04 /* "poll-inval" */);
    if (iVar1 != 0) {
      __nptr = (char *)FUN_000190b0(DAT_0000ac04 /* "poll-inval" */);
      local_c = atoi(__nptr);
      fprintf((FILE *)*DAT_0000ac08,DAT_0000ac0c /* "set poll interval: %d\n" */,local_c);
      FUN_000181c4(1,&local_c);
    }
    FUN_00018214();
    uVar2 = 0;
  }
  return uVar2;
}


