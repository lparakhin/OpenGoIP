/* 00028ef8 FUN_00028ef8 */

undefined4 FUN_00028ef8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_8c [128];
  
  memset((void *)(param_1 + 0x6f4),0,0x80);
  parse_cid(param_3 + 1,(void *)(param_1 + 0x6f4),auStack_8c);
  return 0;
}


