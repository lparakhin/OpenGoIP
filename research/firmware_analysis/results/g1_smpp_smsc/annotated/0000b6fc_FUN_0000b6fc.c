/* 0000b6fc FUN_0000b6fc */

void FUN_0000b6fc(void *param_1,size_t param_2)

{
  if (*(sockaddr **)PTR_DAT_0000b744 != (sockaddr *)0x0) {
    sendto(*(int *)PTR_DAT_0000b74c,param_1,param_2,0,*(sockaddr **)PTR_DAT_0000b744,
           *(socklen_t *)PTR_DAT_0000b748);
  }
  return;
}


