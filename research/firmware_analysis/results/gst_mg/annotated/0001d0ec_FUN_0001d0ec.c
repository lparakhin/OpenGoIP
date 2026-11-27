/* 0001d0ec FUN_0001d0ec */

void FUN_0001d0ec(int param_1)

{
  sockaddr sStack_1c;
  socklen_t asStack_c [2];
  
  getsockname(*(int *)(param_1 + 0xc),&sStack_1c,asStack_c);
  return;
}


