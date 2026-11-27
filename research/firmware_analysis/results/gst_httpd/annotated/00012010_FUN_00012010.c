/* 00012010 FUN_00012010 */

int FUN_00012010(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_1c [4];
  
  iVar1 = DAT_000120a4;
  if (param_3 != 0) {
    iVar1 = param_3;
  }
  FUN_00011da4(auStack_1c);
  local_78 = DAT_000120a8;
  local_74 = DAT_000120ac;
  local_70 = DAT_000120b0;
  local_6c = DAT_000120b4;
  local_60 = 0;
  local_68 = DAT_000120b8;
  local_64 = 0;
  FUN_00011bd0(&local_78,param_1,param_2);
  FUN_00011cb0(iVar1,&local_78);
  memset(&local_78,0,0x60);
  return iVar1;
}


