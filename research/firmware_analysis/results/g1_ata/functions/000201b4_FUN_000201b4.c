/* 000201b4 FUN_000201b4 */

undefined4 FUN_000201b4(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_8c [128];
  
  memset((void *)(param_1 + 0x70c),0,0x80);
  FUN_00025af8(param_3 + 1,(void *)(param_1 + 0x70c),auStack_8c);
  return 0;
}


