/* 00017664 FUN_00017664 */

undefined4 FUN_00017664(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0004e31c();
  if (iVar1 != 0) {
    puts(DAT_000176b4 /* "set hardware type failed!" */);
    return 1;
  }
  puts(DAT_000176b8 /* "@@@@@@@@@@ AP set CODEC OFF @@@@@@@@@@" */);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_0004e610(param_1,iVar1,DAT_000176bc);
    iVar1 = iVar2;
  } while (iVar2 != 8);
  return 0;
}


